#include <bits/stdc++.h>
#define int long long
#define name "CKN"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector <int> adj[N];
bool visited[N];
pair<int, int> a[N];
int cnt;

void dfs(int u) {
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
        cin >> a[i].first >> a[i].second;
    }
    
    for (int i = 1; i <= n; ++i) {
        
        for (int e = 1; e <= m; ++e) {
            int u = a[e].first;
            int v = a[e].second;
            
            if (u != i && v != i) { 
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
        
        cnt = 0;
        for (int j = 1; j <= n; ++j) visited[j] = false;
        

        for (int j = 1; j <= n; ++j) {
            if (j == i) continue;
            if (!visited[j]) {
                dfs(j);
                ++cnt;
            }
        }
        
        cout << cnt << '\n';
        
        for (int j = 1; j <= n; ++j) {
            adj[j].clear();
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

    solve();

    return 0;
}