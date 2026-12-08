#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector<int> adj[N];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 1; i <= n; ++i) {
        sort (adj[i].begin(), adj[i].end());
        cout << (int)adj[i].size() << ' ';
        for (auto x : adj[i]) {
            cout << x << ' ';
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