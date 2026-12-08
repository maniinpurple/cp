#include <bits/stdc++.h>
#define int long long
#define name "VSTEPS"
using namespace std;
const int N = 1e6 + 5;
const int MOD = 14062008;

int n, m, k;
int dp[N];
int br[N];
bool fix[N];
int a[N];

void init() {
    cin >> n >> k;
    for (int i = 1; i <= k; ++i){       
        cin >> a[i];
        fix[a[i]] = true;
    }
    dp[1] = 1;
    if (fix[2] == true) dp[2] = 0;
    else dp[2] = 1;
}


namespace subtask2 {
    void solve(){
        for (int i = 3; i <= n; ++i){
            if (!fix[i])
                dp[i] = (dp[i - 1] % MOD + dp[i - 2] % MOD) % MOD;
        }
        cout << dp[n];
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