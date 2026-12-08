#include <bits/stdc++.h>
#define int long long
#define name "CIRCUIT"
using namespace std;
const int N = 1e6 + 5;

int n, m;
vector<pair<int, int>> adj[N];

int color[N];
int trace_id[N];
int trace[N];
vector<int> ans;

void dfs(int u) {
    color[u] = 1;

    for (auto x : adj[u]) {
        int v = x.first;
        int id = x.second;

        if (color[v] == 0) {
            trace[v] = u;
            trace_id[v] = id;
            dfs(v);
        }

        else if (color[v] == 1) {
            cout << "YES\n";
            ans.push_back(id);
            int m = u;
            while (m != v) {
                ans.push_back(trace_id[m]);
                m = trace[m];
            }
            reverse(ans.begin(), ans.end());
            for (auto x : ans) {
                cout << x << ' ';
            }
            exit(0);
        }
    }


    color[u] = 2;
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back({v, i});
    }
    for (int i = 1; i <= n; ++i) {
        if (color[i] == 0) {
            dfs(i);
        }
    }
    cout << "NO";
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