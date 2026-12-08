#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

const int N = 1000067;

int n, k;
int a[N];
int f[N];
int ans[N];

void sieve() {
    for (int i = 1; i <= N; ++i) {
        f[i] = i;
    }
    for (int i = 2; i * i <= N; ++i) {
        if (f[i] == i) {
            for (int j = i * i; j <= N; j += i) {
                f[j] = min(f[j], i);
            }
        }
    }
}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 2; i <= k; ++i) {
        ++ans[f[i]];
    }
    for (int i = 1; i <= n; ++i) {
        cout << ans[a[i]] << '\n';
    }
    // cout << f[20] << '\n';
}

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name".inp", "r")) {
        freopen(name".inp", "r", stdin);
        freopen(name".out", "w", stdout);
    }

    sieve();
    solve();

    return 0;
}