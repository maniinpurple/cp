#include <bits/stdc++.h>
#define int long long
#define name "DFS0"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector <int> adj[N];
bool visited[N];
bool ans;

void dfs(int u) {
    if (u == n) {
        ans = 1;
    }
    visited[u] = true;
    for (auto v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

void solve() {
    ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
    }
    dfs(1);
    if (ans == 0) cout << "NO";
    else cout << "YES";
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