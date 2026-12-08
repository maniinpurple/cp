#include <bits/stdc++.h>
#define int long long
#define name "WOOD"
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;

int n, S;
int a[N];
int pre[N];
int ans = inf;
int sum;
int l = 1;

void solve() {
    cin >> n >> S;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int r = 1; r <= n; ++r) {
        while (pre[r] - pre[l - 1] >= S) {
            ans = min(ans, r - l + 1);
            l++;
        }
    }
    cout << ans;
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
