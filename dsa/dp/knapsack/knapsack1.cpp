#include <bits/stdc++.h>
#define int long long
#define name "KNAPSACK1"
using namespace std;
const int N = 1e3 + 5;

int n, m;
pair<int, int> a[N];
int dp[N][10009];
int ans;
vector<int> trace;

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (j >= a[i].first) dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - a[i].first] + a[i].second);
            else dp[i][j] = dp[i - 1][j];
        }
    }
    for (int i = 1; i <= m; ++i) {
        ans = max(ans, dp[n][i]);
    }
    cout << ans << '\n';
    int last = m;
    for (int i = n; i >= 1; --i) {
        if (dp[i][last] != dp[i - 1][last]) {
            trace.push_back(i);
            last -= a[i].first;
        }
    }
    for (auto x : trace) {
        cout << x << ' ';
    }

}


/*

dp[i][j]: tổng giá trị lớn nhất có 
thể lấy được từ i vật phẩm đầu và 
trong túi chứa max j kg

th1: chọn vật phẩm thứ i
    dp[i - 1][j - a[i].wei] + a[i].val
th2: bỏ qua
    dp[i - 1][j]

*/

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