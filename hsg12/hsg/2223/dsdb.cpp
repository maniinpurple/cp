#include <bits/stdc++.h>
#define int long long
#define name "DSDB"
using namespace std;
const int N = 1e3 + 5;

int n;
int a[N];
int dp[N][N];
int ans;

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = n; i >= 1; i--) {
        dp[i][i] = 1;
        for (int j = i + 1; j <= n; ++j) {
            if (a[i] == a[j]) {
                dp[i][j] = dp[i + 1][j - 1] + 2;
            }
            else dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
        }
    }
    cout << n - dp[1][n];
}

// dp[i][j]: số lượng số đối xứng dài nhất từ i -> j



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