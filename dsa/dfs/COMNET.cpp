#include <bits/stdc++.h>
#define int long long
#define name "COMNET"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector<int> adj[N];
int ans;
int cnt, tmp = LLONG_MAX;
bool visited[N];
int maxx;
string z;

void dfs(int u) {
    ++cnt;
    visited[u] = true;
    for (auto v : adj[u]) {
        if (v == n) {
            cout << cnt + 1;
            exit(0);
        }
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
    }

    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            dfs(i);
            cnt = 0;
        }
    }
    cout << -1;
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