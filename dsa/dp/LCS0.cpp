#include <bits/stdc++.h>
#define int long long
#define name "LCS0"
using namespace std;
const int N = 1e3 + 5;

int n, m;
int a[N], b[N];
int dp[N][N];   
string s1, s2;

void init() {
    cin >> s1 >> s2;
    m = (int)s1.size(), n = (int)s2.size();
    s1 = " " + s1;
    s2 = " " + s2;
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (s1[i] == s2[j]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    cout << dp[m][n];
}

namespace subtask1 {
    void solve() {

    }
}

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name".inp", "r")) {
        freopen(name".inp", "r", stdin);
        freopen(name".out", "w", stdout);
    }

    init();
    // if (n <= 1000) subtask1::solve();
    // else subtask2::solve();
    subtask1::solve();

    return 0;
}