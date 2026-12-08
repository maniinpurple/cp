#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 6e3 + 5;
const int inf = 1e18;

int n, m;
vector<int> adj[N];
int dist[N];
queue<int> q;
int distr[N];
queue<int> qr;

void bfs(int start) {
    for (int i = 1; i <= n; ++i) {
        dist[i] = inf;
    }
    dist[start] = 0;
    q.push(start);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (auto v : adj[u]) {
            if (dist[u] > dist[v] + 1) {
                dist[u] = dist[v] + 1;
                q.push(v);
            }
        }
    }
}

void bfsr(int start) {
    for (int i = 1; i <= n; ++i) {
        distr[i] = inf;
    }
    distr[start] = 0;
    qr.push(start);
    while (!qr.empty()) {
        int u = qr.front();
        qr.pop();
        for (auto v : adj[u]) {
            if (distr[u] > distr[v] + 1) {
                distr[u] = distr[v] + 1;
                qr.push(v);
            }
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
    bfs(1);
    bfsr(n);
    for (int i = 1; i <= n; ++i) {
        cout << dist[i] << ' ' << distr[i] << '\n';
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