#include <bits/stdc++.h>
#define int long long
#define name "GUEST"
using namespace std;

const int N = 1e5 + 9;
const int inf = 1e18;

int n;
int start;
vector<int> adj[N];
bool visited[N];
int dp[N][2];
int h[N], b[N];
int cur[N];
bool cvis[N];
int sum;

void dfs(int u) {
    visited[u] = true;
    dp[u][0] = 0;
    dp[u][1] = b[u];
    for (auto v : adj[u]) {
        if (!visited[v]) {
            dfs(v);
            dp[u][0] += max(dp[v][0], dp[v][1]);
            dp[u][1] += dp[v][0];
        }
    }
}

void trace(int u, int status) {
    cvis[u] = true;
    for (auto v : adj[u]) {
        if (cvis[v] != true) {
            if (status == 1) {
                cur[v] = 0;
            }
            else {
                if (dp[v][0] > dp[v][1]) cur[v] = 0;
                else {
                    cur[v] = 1;
                    ++sum;
                }
            }
            trace(v, cur[v]);
        }
    }

}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> h[i] >> b[i];
        if (h[i] == 0) start = i;
        else {
            adj[i].push_back(h[i]);
            adj[h[i]].push_back(i);
        }
    }
    for (int i = 1; i <= n; ++i) {
        visited[i] = false;
    }
    dfs(start);

    if (dp[start][1] > dp[start][0]) {
        cur[start] = 1;
        ++sum;
    }
    else cur[start] = 0;
    trace(start, cur[start]);
    cout << sum << ' ' << max(dp[start][1], dp[start][0]) << '\n';
    for (int i = 1; i <= n; ++i) {
//        cout << cur[i] << '\n';
        if (cur[i] == 1) cout << i << '\n';
    }
}

 main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    freopen (name".inp", "r", stdin);
    freopen (name".out", "w", stdout);

    solve();

    return 0;
 }

