#include <bits/stdc++.h>
#define int long long
#define name "SBOUND"
using namespace std;
const int N = 1e6 + 5;

int n, l, r;
int a[N];
int pre[N];
int ans;

void solve() {
    cin >> n >> l >> r;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    sort (pre, pre + n + 1);
    for (int j = 0; j <= n; ++j) {
        int L = lower_bound(pre, pre + j, pre[j] - r) - pre;
        int R = upper_bound(pre, pre + j, pre[j] - l) - pre;
        ans += (R - L);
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