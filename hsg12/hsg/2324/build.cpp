#include <bits/stdc++.h>
#define int long long
#define name "BUILD"
using namespace std;
const int N = 1e5 + 5;

int n, m;
vector<int> adj[N];
bool visited[N];
int cnt;
int maxx = 0;

void dfs(int u) {
    ++cnt;
    visited[u] = true;
    for (auto v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1);
    int base = cnt;
    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            cnt = 0;
            dfs(i);
            maxx = max(maxx, cnt);
        }
    }
    cout << base + maxx;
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