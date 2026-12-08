#include <bits/stdc++.h>
#define int long long
#define name "CRARR"
using namespace std;
const int N = 1e6 + 5;

int k, n;
int a[N];
vector<int> adj[N];
set<int> s;
int res, cnt;

int dfs(int u) {
    int ans = 1;

    for (auto v : adj[u]) {
        ans += dfs(v);
    }
    if (ans >= k) {
        ++res;
        ans = 0; 
    }

    return ans;
}

void solve() {
    cin >> k >> n;
    for (int i = 1; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i < n; ++i) {
        adj[a[i]].push_back(i + 1);
    }
    dfs(1);
    cout << res;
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