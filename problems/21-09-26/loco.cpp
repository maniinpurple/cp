#include <bits/stdc++.h>
#define int long long
#define name "LOCO"
using namespace std;
const int N = 1e6 + 5;

int n, m;
int dp[N];

void init() {
    cin >> n >> m;
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;
    for (int i = 4; i <= n; ++i) {
        dp[i] = (dp[i - 1] % m + dp[i - 2] % m  + dp[i - 3] % m) % m;
    }
    cout << dp[n];
}


namespace subtask2 {
    void solve () {
        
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
    subtask2::solve();

    return 0;
}