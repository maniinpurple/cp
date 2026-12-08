#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;

int dis[N];
queue <int> q;
int n, m;
vector<int> adj[N];
int S, T;

void bfs(int start) {
    for (int i = 1; i <= n; ++i) {
        dis[i] = inf;
    }
    dis[start] = 0;
    q.push(start);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (auto v : adj[u]) {
            if (dis[v] > dis[u] + 1) {
                dis[v] = dis[u] + 1;
                q.push(v);
            }
        }
    }
}

void solve() {
    cin >> n >> m >> S;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bfs(S);
    int ans = 0;
    for (int i = 1; i <= n; ++i) {
        if (dis[i] != inf) {
            ++ans;
        }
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