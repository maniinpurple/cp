#include <bits/stdc++.h>
#define int long long
#define name "PALIND3"
using namespace std;
const int N = 1e3 + 5;

bool dp[N][N];
vector<pair<int, int>> vt;

void init() {
    
}

namespace subtask1 {
    void solve() {
        string s; cin >> s;
        int n = (int)s.size();
        s = " " + s;
        int ans = 0, cnt = 0;
        for (int i = 1; i <= n; ++i) {
            dp[i][i] = true;
        }
        for (int i = 1; i < n; ++i) {
            if (s[i] == s[i + 1]) {
                dp[i][i + 1] = true;
                ans = 2;
            }
        }
        for (int l = 3; l <= n; ++l) {
            for (int i = 1; i <= n - l + 1; ++i) {
                int j = i + l - 1;
                if (s[i] == s[j] and dp[i + 1][j - 1]) {
                    dp[i][j] = true;
                    ans = l;
                }
            }
        }

        for (int i = 1; i <= n - ans + 1; ++i) {
            int j = i + ans - 1;
            if (dp[i][j]) {
                ++cnt;
                vt.push_back({i, j});
            }
        }
        sort (vt.begin(), vt.end());
        for (int k = 0; k < (int)vt.size() - 1; ++k) {
            if (vt[k].second == vt[k + 1].first or vt[k + 1].first == vt[k].second + 1) {
                ++cnt;
            }
        }
        cout << cnt;
    }
}

/*

val1:f val1:s
val2:f val2:s
val3:f val3:s


*/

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

