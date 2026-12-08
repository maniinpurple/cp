#include <bits/stdc++.h>
#define int long long
#define name "KSNAP2"
using namespace std;
const int N = 1e6 + 5;
const int M = 1e3 + 5;
const int inf = 1e18;

int n, W;
int w[N], v[N];
int ans = 0;
int suf[N];
int maxx = 0;
int dp[105][100005];

void ql(int i, int sum, int wei) {
    if (wei > W) return;
    if (sum + suf[i] <= ans) return;
    if (i > n) {
        ans = max(ans, sum);
    }
    else {
        ql(i + 1, sum, wei);
        ql(i + 1, sum + v[i], wei + w[i]);
    }
}

void subdp() {
    dp[0][0] = 0;
    for (int i = 1; i <= maxx; ++i) {
        dp[0][i] = inf;
    }
    for (int j = 0; j <= maxx; ++j) {
        for (int i = 1; i <= n; ++i) {
            dp[i][j] = dp[i - 1][j];
            if (j - v[i] >= 0) {
                dp[i][j] = min(dp[i - 1][j], dp[i - 1][j - v[i]] + w[i]);
            }
        }
    }
    for (int j = 0; j <= maxx; ++j) {
        for (int i = 1; i <= n; ++i) {
            if (dp[i][j] <= W) {
                ans = max(ans, j);
            }
        }
    }
    cout << ans;
}   

/*

vì bày này đang cố định giá trị val nên ta sẽ định nghĩa

dp[i][j]: là tổng khối lượng với tổng bằng j
với i: 1 -> 100, j: 0 -> 1000

ta sẽ chạy for kiểu
for (j: 0 -> max(wei)) 
    for (i: 1 -> n)

xét i:
th1: lấy vào
dp[i][j] = dp[i - 1][j - v[i]] + w[i]

th2: bỏ qua
dp[i][j] = dp[i - 1][j]

*/

void subql() {
    ql(1, 0, 0);
    cout << ans;
}

void solve() {
    cin >> n >> W;
    for (int i = 1; i <= n; ++i) {
        cin >> w[i] >> v[i];
        maxx += v[i];
    }
    for (int i = n; i >= 1; --i) {
        suf[i] = suf[i + 1] + v[i];
    }
    if (n <= 20) subql();
    else subdp();
}


signed main () {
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