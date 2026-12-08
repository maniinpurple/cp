#include <bits/stdc++.h>
#define int long long
#define name "BUSINESS"
using namespace std;

const int N = 1e6 + 5;

int n, m;
int a[N];
vector<int> adj[N];

void init() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}

namespace subtask1 {
    bool visited[N];
    vector<int> size; 

    int dfs(int u) {
        visited[u] = true;
        int d = 1; 
        
        for (int v : adj[u]) {
            if (!visited[v]) {
                d += dfs(v); 
            }
        }
        return d;
    }

    void solve() {
        for (int i = 1; i <= n; ++i) {
            if (!visited[i]) {
                int e = dfs(i);
                size.push_back(e);
            }
        }
        
        // int x1 = *max_element(size.begin(), size.end());
        int x1 = 0, x2 = 0;
        for (auto x : size) {
            if (x > x1) {
                x2 = x1;
                x1 = x;
            } else if (x > x2) {
                x2 = x;
            }
        }
        
        cout << x1 + x2;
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