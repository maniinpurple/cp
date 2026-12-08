#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 2e6 + 5;

int n;
int a[N];
int maxx;
int cnt[N];
int ans;

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        ++cnt[a[i]];
        maxx = max(a[i], maxx);
    }
    for (int d = maxx; d >= 1; d--) {
        // cout << d << ' ';
        int ans = 0;
        for (int j = d; j <= maxx; j += d) {
            ans += cnt[j];
            // cout << cnt[j] << ' ';
        }
        if (ans >= 2) {
            cout << d;
            break;
        }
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

    solve();

    return 0;
}