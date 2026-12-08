#include <bits/stdc++.h>
#define int long long
#define name "SPY"
using namespace std;
const int N = 1e3 + 5;
const int inf = 1e18;

int m, n;
int startx, starty, desx, desy;
pair<int, int> start, des;
int a[N][N];

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

int dist[N][N][5];

struct lshhgesiohgoisehogh {
    int x, y, d;
};

lshhgesiohgoisehogh par[N][N][5];
queue<lshhgesiohgoisehogh> q;

void bfs(pair<int, int> start) {
    for (int i = 0; i <= m; ++i) {
        for (int j = 0; j <= n; ++j) {
            for (int k = 0; k < 5; ++k) {
                dist[i][j][k] = inf;
            }
        }
    }

    dist[start.first][start.second][4] = 0;
    q.push({start.first, start.second, 4});

    while (!q.empty()) {
        int x = q.front().x;
        int y = q.front().y;
        int d = q.front().d;
        q.pop();

        for (int i = 0; i < 4; ++i) {
            if (i == d) continue;

            int u = x + dx[i];
            int v = y + dy[i];

            if (u >= 0 and v >= 0 and u <= m and v <= n and a[u][v] != 1) {
                if (dist[u][v][i] == inf) {
                    dist[u][v][i] = dist[x][y][d] + 1;
                    par[u][v][i] = {x, y, d};
                    q.push({u, v, i});
                }
            }
        }
    }
}

string s = "NESW";
void trace(int x, int y, int d) {
    string ans;
    while (d != 4) {
        ans += s[d];
        lshhgesiohgoisehogh p = par[x][y][d];
        x = p.x;
        y = p.y;
        d = p.d;
    }
    reverse(ans.begin(), ans.end());
    cout << ans;
}

void solve() {
    cin >> m >> n >> startx >> starty >> desx >> desy;
    start = {startx, starty};
    for (int i = 0; i <= m; ++i) {
        for (int j = 0; j <= n; ++j) {
            a[i][j] = 0;
        }
    }

    int u, v;
    while (cin >> u >> v) {
        a[u][v] = 1;
    }
    bfs(start);
    int ans = inf;
    int bestd = 5;
    for (int i = 0; i < 5; ++i) {
        // ans = min(ans, dist[desx][desy][i]);
        if (ans > dist[desx][desy][i]) {
            ans = dist[desx][desy][i];
            bestd = i;
        }
    }
    // if (ans == inf) cout << -1;
    // else cout << ans;
    trace(desx, desy, bestd);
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