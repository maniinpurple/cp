#include <bits/stdc++.h>
#define int long long
#define name "BFS_1"
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;

int dis[N];
queue <int> q;
int n, m;
vector<int> adj[N], ans;
int s, t;
int parent[N];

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
            if (v == n) {
                ans.push_back(v);
                while (u != s) {
                    ans.push_back(u);
                    u = parent[u];
                }
                reverse(ans.begin(), ans.end());
                for (auto x : ans) {
                    cout << x << ' ';
                }
                exit(0);
            }
            if (dis[v] > dis[u] + 1) {
                dis[v] = dis[u] + 1;
                parent[v] = u;
                q.push(v);
            }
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
        sort(adj[i].begin(), adj[i].end());
    }
    bfs(1);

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