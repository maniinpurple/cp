#include <bits/stdc++.h>
#define int long long
#define name "DCLT2"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector<int> adj[N], ans;
int cnt, tmp;
bool visited[N];
int maxx;

void dfs(int u) {
    ++tmp;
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
    for (int i = 1; i <= n; ++i) {
        if (!visited[i]) {
            dfs(i);
            ans.push_back(tmp);
            tmp = 0;
            ++cnt;
        }
    }
    cout << cnt << '\n';
    sort (ans.begin(), ans.end());
    for (auto x : ans) {
        cout << x << ' ';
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