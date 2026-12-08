
#include <bits/stdc++.h>
#define int long long
#define name "a"
using namespace std;

const int N = 1e6 + 9;
const int inf = 1e18;

int n;
int a[N];
int ans = 0;
int cnt;
int maxx = -inf;
deque<int> dq;
vector<int> v;
vector<int> tmp;
int c[N];
int last[N];
set<int> st;

void sub1() {
    for (int r = 1; r <= n; ++r) {
        for (int l = 1; l <= r; ++l) {
            int min_d = inf;
            for (int i = l; i <= r; ++i) {
                min_d = min(min_d, a[i]);
            }
            for (int d = 2; d <= min_d; ++d) {
                for (int i = l; i <= r; ++i) {
                    if (a[i] % d == 0) {
                        ++cnt;
                    }
                }
                if (cnt == (r - l + 1)) {
                    ans = max(ans, cnt);
                }
                cnt = 0;
            }
        }
    }
    cout << ans;
}

void sub2() {
    for (int d = 2; d <= maxx; ++d) {
        int cnt = 0;

        for (int i = 1; i <= n; ++i) {
            if (a[i] % d == 0) {
                ++cnt;
            }
            else {
                cnt = 0;
            }

            ans = max(ans, cnt);
        }
    }
    cout << ans;
}

/*
tôi vừa được gợi ý và tôi sẽ ví dụ với mảng này
6 10 15 9 21 27 14
2 2  3  3 3  3  2
3 5  5    7     7

hmm để coi, viết ra thế này thì nó rất là trực quan
có thể thấy 1 dãy mà thoả mãn dài nhất tức là tại vị trí đó nhìn vô
số ước, ta có sẽ nên duy trì 1 cái mảng đếm nếu giống như sub2
nếu nó mà liên tục thì +1, còn đứt đoạn thì cho về 0
vậy nên ta sẽ thấy được tại vị trí i = 6 tức ai = 27
sẽ có ước là 3 và [3] = 4 và ta cập nhật ans nó luôn

nhưng mà cách nó chạy là sao nhỉ

ta có hàm xử lí

// HÀM PTSTNT (Dành cho N <= 10e12 và Q ít truy vấn) (O(sqrt(N)))
vector<long long> factorize_large(long long n) {
    vector<long long> res;
    for (long long i = 2; i * i <= n; ++i) {
        while (n % i == 0) {
            res.push_back(i);
            n /= i;
        }
    }
    if (n > 1) res.push_back(n);
    return res;
}

vói độ phức tạp là O(Q*logM)
với Q là n còn M là 1e3
vậy ta sẽ có là 6*10^6
chạy tốt đủ qua

hmmm khi in ra thì có sẽ in ra 3 3 3 ví dụ cho 9 tính dùng set nhưng
nó sẽ mất thêm logn và đẩy toàn bộ lên ~1e8 (TLE rất cao)
vậy phải làm sao? handle luôn trong biến đếm nhỉ

ủa nhưng làm sao để biết cụ thể cái nào là cái bị ngắt ta
6 10 15 9 21 27 14
2 2  3  3 3  3  2
3 5  5    7     7

i = 1
[2] = 1
[3] = 1

i = 2
[2] = 2
cập nhật ans =2
[5] = 1
nhưng tại thời điểm này [3] không còn xuất hiện có nghĩa là phải làm
sao đó để biết có con 3 và 3 không hề xuất hiện để reset counting về 0

nếu để lần tiếp theo tức là sang i = 3, 15
[3] = 2
[5] = 1
như này là sai, oh wait nếu mà mình biết được .. damn

*/

vector<int> fac(int n) {
    vector<int> res;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            res.push_back(i);
            while (n % i == 0) {
                n /= i;
            }
        }
    }
    if (n > 1) res.push_back(n);
    return res;
}

void sub3() {
    for (int i = 1; i <= n; ++i) {
        tmp = fac(a[i]);
        for (auto x : tmp) {
//            cout << x << ' ';
            if (last[x] == i - 1) {
                ++c[x];
                ans = max(ans, c[x]);
            }
            else c[x] = 1;
            last[x] = i;
        }
        tmp.clear();
//        cout << '\n';
    }
    cout << ans;
//    for (auto x : st) {
//        cout << x << ' ';
//    }
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        maxx = max(a[i], maxx);
    }
    sub2();
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    freopen(name".inp", "r", stdin);
    freopen(name".out", "w", stdout);

    solve();

    return 0;
 }
