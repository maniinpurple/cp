#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e5 + 5;
const int inf = 1e18;

int n, k;
vector<int> adj[N], ans;
int dis[N];
queue <int> q;
int cnt;

void bfs(int start) {
    dis[start] = 0;
    q.push(start);
    cnt = 1;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (auto v : adj[u]) {
            if (dis[v] > dis[u] + 1) {
                dis[v] = dis[u] + 1;
                ++cnt;
                q.push(v);
            }
        }
    }
}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        int q; cin >> q;
        while (q-- and q >= 0) {
            int x; cin >> x;
            adj[i].push_back(x);
        }
    }
    for (int i = 1; i <= n; ++i) {
        dis[i] = inf;
    }
    bfs(k);
    for (int i = 1; i <= n; ++i) {
        if (dis[i] != inf) {
            ans.push_back(i);
        }
    }
    cout << ans.size() << '\n';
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
