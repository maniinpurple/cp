#include <bits/stdc++.h>
#define int long long
#define name "COMDIV"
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
int spf[N];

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


void sieve() {
    for (int i = 1; i < N; ++i) {
        spf[i] = i;
    }
    for (int i = 2; i * i < N; ++i) {
        if (spf[i] == i) {
            for (int j = i * i ; j < N; j += i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
}


vector<int> facL(int n) {
    vector<int> ans;
    while (n != 1) {
        if (ans.empty() or (ans.back() != spf[n]))
            ans.push_back(spf[n]);
        n /= spf[n];
    }
    return ans;
}

void sub4() {
    sieve();
    for (int i = 1; i <= n; ++i) {
        tmp = facL(a[i]);
        for (auto x : tmp) {
            if (last[x] == i - 1) {
                ++c[x];
                ans = max(ans, c[x]);
            }
            else c[x] = 1;
            last[x] = i;
        }
        tmp.clear();
    }
    cout << ans;
}

void test() {
    sieve();
    tmp = facL(n);
    for (auto x : tmp) {
        cout << x << ' ';
    }
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        maxx = max(a[i], maxx);
    }
    sub4();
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
