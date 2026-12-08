#include <bits/stdc++.h>
#define int long long
#define name "INCSEQ"
using namespace std;
const int N = 1e6 + 5;
const int MOD = 14062008;

int n, m, k;
int dp[N];
int br[N];
bool fix[N];
int a[N];

void init() {
    cin >> n;
    for (int i = 1; i <= n; ++i){       
        cin >> a[i];
    }
}


namespace subtask2 {
    void solve(){
        for (int i = 1; i <= n; ++i) {
            dp[i] = 1;
            for (int j = 1; j <= i - 1; ++j) {
                if (a[i] > a[j] and dp[i] < dp[j] + 1) {
                    dp[i] = dp[j] + 1;
                }
            }
        }
        cout << *max_element(dp + 1, dp + n + 1);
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