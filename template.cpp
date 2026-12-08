
#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

const int N = 1e6 + 5;
const int inf = 1e18;

int n;
int a[N];
int pre[N];
int cnt[N];
int spf[N];
int dp[N];
int f[N];
int st[4 * N];
bool prime[N];

// ==================================================
// SÀNG ĐẾM ƯỚC
// O(N log N)
// ==================================================

void sieve_cnt() {
    for (int i = 1; i < N; ++i) {
        for (int j = i; j < N; j += i) {
            cnt[j]++;
        }
    }

    for (int i = 1; i < N; ++i) {
        pre[i] = pre[i - 1] + cnt[i];
    }
}

// ==================================================
// KIỂM TRA SỐ NGUYÊN TỐ
// O(sqrt(n))
// ==================================================

bool isPrime(int n) {
    if (n < 2) return false;

    for (int i = 2; i <= n / i; ++i) {
        if (n % i == 0) return false;
    }

    return true;
}

// ==================================================
// SÀNG NGUYÊN TỐ ERATOSTHENES (pass)
// Tiền xử lí: O(N log log N)
// Truy vấn: O(1)
// ==================================================

void sieve_prime() {
    fill(prime, prime + N, true);
    prime[0] = prime[1] = false;

    for (int i = 2; i * i < N; ++i) {
        if (prime[i]) {
            for (int j = i * i; j < N; j += i) {
                prime[j] = false;
            }
        }
    }
}

// ==================================================
// SÀNG ĐOẠN - SEGMENTED SIEVE
// r <= 1e12, r - l <= 1e6
// Tìm các số nguyên tố trong đoạn [l, r]
// ==================================================

vector<int> segmented_sieve(int l, int r) {
    int lim = sqrtl(r);

    vector<bool> p(lim + 1, true);
    vector<bool> check(r - l + 1, true);

    p[0] = false;
    if (lim >= 1) p[1] = false;

    for (int i = 2; i <= lim; ++i) {
        if (p[i]) {
            for (int j = i * i; j <= lim; j += i) {
                p[j] = false;
            }

            int start = max(i * i, ((l + i - 1) / i) * i);

            for (int j = start; j <= r; j += i) {
                check[j - l] = false;
            }
        }
    }

    vector<int> res;

    for (int i = max(2LL, l); i <= r; ++i) {
        if (check[i - l]) {
            res.push_back(i);
        }
    }

    return res;
}

// ==================================================
// PHÂN TÍCH THỪA SỐ NGUYÊN TỐ - TRIAL DIVISION (pass)
// Dùng khi giá trị lớn, ít truy vấn
// Tiền xử lí: Không
// Mỗi truy vấn: O(sqrt(n))
// ==================================================

vector<int> factorize_large(int n) {
    vector<int> res;

    for (int i = 2; i * i <= n; ++i) {
        while (n % i == 0) {
            res.push_back(i);
            n /= i;
        }
    }

    if (n > 1) res.push_back(n);

    return res;
}

// ==================================================
// PHÂN TÍCH THỪA SỐ NGUYÊN TỐ - SPF (pass)
// Dùng khi có nhiều truy vấn, giá trị không quá lớn
// Tiền xử lí: O(N log log N)
// Mỗi truy vấn: O(log n)
// ==================================================

void sieve_spf() {
    for (int i = 1; i < N; ++i) {
        spf[i] = i;
    }

    for (int i = 2; i * i < N; ++i) {
        if (spf[i] == i) {
            for (int j = i * i; j < N; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
}

vector<int> factorize_fast(int n) {
    vector<int> res;

    while (n > 1) {
        res.push_back(spf[n]);
        n /= spf[n];
    }

    return res;
}


// ==================================================
// NÉN SỐ - COORDINATE COMPRESSION
// O(n log n)
//
// Bảo toàn quan hệ >, <, ==
// Không bảo toàn khoảng cách giữa các giá trị
//
// Ví dụ:
// 30 50 10 30 20
//  3  4  1  3  2
//
// Thay đổi trực tiếp mảng a[]
// Trả về số lượng giá trị phân biệt
// ==================================================

int compress() {
    vector<int> b;

    for (int i = 1; i <= n; ++i) {
        b.push_back(a[i]);
    }

    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());

    for (int i = 1; i <= n; ++i) {
        a[i] = lower_bound(b.begin(), b.end(), a[i])
               - b.begin() + 1;
    }

    return b.size();
}

// ==================================================
// SEGMENT TREE - RANGE SUM + POINT UPDATE (pass)
//
// id: chỉ số node
// l, r: đoạn node quản lí
// pos: vị trí cần cập nhật
// val: giá trị cập nhật
// u, v: đoạn cần truy vấn
//
// Build: O(n)
// Update: O(log n)
// Get: O(log n)
// Bộ nhớ: O(n)
// ==================================================

void build(int id, int l, int r) {
    if (l == r) {
        st[id] = a[l];
        return;
    }

    int mid = (l + r) >> 1;

    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);

    st[id] = st[id * 2] + st[id * 2 + 1];
}

void update(int id, int l, int r, int pos, int val) {
    if (pos < l or pos > r) return;

    if (l == r) {
        st[id] = val;
        return;
    }

    int mid = (l + r) >> 1;

    update(id * 2, l, mid, pos, val);
    update(id * 2 + 1, mid + 1, r, pos, val);

    st[id] = st[id * 2] + st[id * 2 + 1];
}

int get(int id, int l, int r, int u, int v) {
    if (u > v or u > r or v < l) return 0;

    if (u <= l and r <= v) return st[id];

    int mid = (l + r) >> 1;

    return get(id * 2, l, mid, u, v)
         + get(id * 2 + 1, mid + 1, r, u, v);
}

/*

CÁCH GỌI:

build(1, 1, n);
update(1, 1, n, pos, val);
get(1, 1, n, u, v);

SEGMENT TREE ĐẾM TẦN SUẤT:

Node lá: tần suất của một giá trị
Node cha: tổng tần suất của một khoảng giá trị

Thay st[id] = val;
bằng  st[id] += val;

Không cần build nếu cây ban đầu toàn số 0.

Đếm số phần tử nhỏ hơn a[i]:

get(1, 1, M, 1, a[i] - 1);
update(1, 1, M, a[i], 1);

Nếu giá trị lớn thì nén số trước.

CÁC BIẾN THỂ:

SUM: left + right      | return 0
MAX: max(left, right)  | return -inf
MIN: min(left, right)  | return inf
GCD: __gcd(left,right) | return 0
XOR: left ^ right      | return 0

*/

// ==================================================
// LIS - DÃY CON TĂNG NGHIÊM NGẶT
// CÁCH 1: DP THÔNG THƯỜNG
// O(n^2)
//
// dp[i]: độ dài LIS kết thúc tại vị trí i
// ==================================================

int lis_dp() {
    int res = 0;

    for (int i = 1; i <= n; ++i) {
        dp[i] = 1;

        for (int j = 1; j < i; ++j) {
            if (a[j] < a[i]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }

        res = max(res, dp[i]);
    }

    return res;
}

// ==================================================
// LIS - CÁCH 3: LOWER_BOUND (TEMPLATE NHANH) (pass)
// O(n log n)
//
// f[len]: giá trị kết thúc nhỏ nhất có thể
// của một dãy con tăng có độ dài len
//
// Tăng nghiêm ngặt: lower_bound
// Không giảm: upper_bound
// ==================================================

int lis_fast() {
    int t = 0;

    for (int i = 1; i <= n; ++i) {
        int x = lower_bound(f + 1, f + t + 1, a[i]) - f;

        f[x] = a[i];

        if (x == t + 1) {
            ++t;
        }
    }

    return t;
}

/*

KEEPINC:

Tìm số phần tử ít nhất cần xóa để dãy còn lại
tăng nghiêm ngặt.

cout << n - lis_fast();

Lưu ý:
f[] không nhất thiết là một dãy con hợp lệ.
Nó chỉ được dùng để tính độ dài LIS.

*/

// ==================================================
// SBOUND - PREFIX SUM + LOWER_BOUND + UPPER_BOUND (pass)
// O(n log n)
//
// Đếm số đoạn con có tổng thuộc [l, r]
//
// l <= pre[j] - pre[i] <= r
// pre[j] - r <= pre[i] <= pre[j] - l
//
// CẢNH BÁO: Chỉ đúng khi mọi a[i] >= 0.
// ==================================================

int sbound(int l, int r) {
    int ans = 0;

    pre[0] = 0;

    for (int i = 1; i <= n; ++i) {
        pre[i] = pre[i - 1] + a[i];
    }

    for (int j = 1; j <= n; ++j) {
        int L = lower_bound(pre, pre + j, pre[j] - r) - pre;
        int R = upper_bound(pre, pre + j, pre[j] - l) - pre;

        ans += R - L;
    }

    return ans;
}

/*

LOWER_BOUND VÀ UPPER_BOUND:

Trên mảng a đã sắp xếp:

Số phần tử < x:
lower_bound(a + 1, a + n + 1, x) - (a + 1);

Số phần tử <= x:
upper_bound(a + 1, a + n + 1, x) - (a + 1);

Số phần tử == x:
upper_bound(a + 1, a + n + 1, x)
- lower_bound(a + 1, a + n + 1, x);

Số phần tử thuộc [l, r]:
upper_bound(a + 1, a + n + 1, r)
- lower_bound(a + 1, a + n + 1, l);

*/


// ==================================================
// MAIN TEMPLATE
// ==================================================

void solve() {

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name".inp", "r")) {
        freopen(name".inp", "r", stdin);
        freopen(name".out", "w", stdout);
    }

    solve();

    return 0;
}

// ==================================================
// SINH TEST - STRESS TEST (pass)
// Copy phần bên dưới sang một file CPP riêng.
// Dành cho Windows.
// ==================================================

/*

#include <bits/stdc++.h>
#define int long long
#define name "a"
using namespace std;

const int TEST = 100;

mt19937_64 rd(chrono::steady_clock::now().time_since_epoch().count());

int Rand(int l, int r) {
    return uniform_int_distribution<int>(l, r)(rd);
}

void gen() {
    ofstream inp(name".inp");

    int n = Rand(1, 20);
    inp << n << '\n';

    for (int i = 1; i <= n; ++i) {
        inp << Rand(1, 100) << ' ';
    }

    inp.close();
}

signed main() {
    for (int t = 1; t <= TEST; ++t) {
        gen();

        if (system(name".exe") != 0 ||
            system(name"_trau.exe") != 0) {
            cout << "RUNTIME ERROR\n";
            return 0;
        }

        if (system("fc /w " name".out " name".ans > nul") != 0) {
            cout << "TEST " << t << ": WRONG ANSWER\n";
            return 0;
        }

        cout << "TEST " << t << ": ACCEPTED\n";
    }

    return 0;
}

*/
