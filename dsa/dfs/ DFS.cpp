#include <bits/stdc++.h>
#define int long long
#define name "DFS"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector <int> adj[N];
bool visited[N];
vector<int> ans;
int s, t;

void dfs(int u) {
    if (u == t) {
        for (auto x : ans) {
            cout << x << ' ';
        }
        cout << t;
        exit(0);
    }
    ans.push_back(u);
    visited[u] = true;
    for (auto v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
        }
    }
    ans.pop_back();
}

void solve() {
    cin >> n >> m >> s >> t;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
    }
    for (int i = 1; i <= n; ++i) {
        sort (adj[i].begin(), adj[i].end());
    }
    dfs(s);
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