#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 2e3 + 5;

int n, m;
vector<int> adj[N];
bool vt[N][N];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            vt[i][j] = 0;
        }
    }
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        vt[u][v] = 1;
        vt[v][u] = 1;
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cout << vt[i][j] << ' ';
        }
        cout << '\n';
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