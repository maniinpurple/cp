#include <bits/stdc++.h>
#define int long long
#define name "BFS"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector<int> adj[N];
queue <int> q;
bool check[N];
int trace[N];
int endr = 0;
vector <int> res;

void init() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        endr = max(endr, v);
        endr = max(endr, u);
    }
    for (int i = 1; i <= m; ++i) {
        sort(adj[i].begin(), adj[i].end());
    }
}

namespace subtask1 {
    void bfs(int start) {
        q.push(start);
        check[start] = true;
        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (auto v : adj[u]) {
                if (!check[v]) {
                    check[v] = true;
                    trace[v] = u;
                    q.push(v);
                }
            }
        }
    }
    void solve() {
        bfs(1);
        int u = endr;
        while (u > 0) {
            res.push_back(u);
            u = trace[u];
        }
        reverse (res.begin(), res.end());
        for (auto x : res) {
            cout << x << ' ';
        }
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

    init();
    // if (n <= 1000) subtask1::solve();
    // else subtask2::solve();
    subtask1::solve();

    return 0;
}