#include <bits/stdc++.h>
#define int long long
#define name "WILDLIFE"
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;

int n, m;
vector<pair<int, int>> adj[N];
int c[N];
queue<int> q;
int minn = inf;
int dist[N];
int ans = inf;
int par[N], edge[N];
map<pair<int, int>, int> pos;

void bfs(int start, int cap) {
    for (int i = 1; i <= n; ++i) {
        dist[i] = 0;
    }
    dist[start] = 1;
    q.push(start);
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (auto [v, id] : adj[u]) {
            if (dist[v] == 0 and (abs(c[v] - c[u]) <= cap)) {
                par[v] = u;
                edge[v] = id;
                dist[v] = 1;
                q.push(v);
            }
        }
    }
}


void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }

    int l = 0, r = 2e9;
    bfs(1, r);
    if (dist[n] == 1) {
        ans = r;
    }
    while (l <= r) {
        int mid = (l + r) >> 1;
        bfs(1, mid);
        if (dist[n] == 1) {
            ans = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }
    cout << ans << '\n';
    bfs(1, ans);
    vector<int> path;
    int u = n;
    while (u != 1) {
        path.push_back(edge[u]);
        u = par[u];
    }
    reverse(path.begin(), path.end());
    for (auto x : path) {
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