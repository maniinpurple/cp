#include <bits/stdc++.h>
#define int long long
#define name "MECUNG2"
using namespace std;
const int N = 1e3 + 5;
const int inf = 1e18;

int m, n, q;
int startx, starty;
int a[N][N];
int dis[N][N];
queue<pair<int, int>> qu;
int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

void bfs(pair<int, int> start) {
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            dis[i][j] = inf;
        }
    }
    dis[start.first][start.second] = 0;
    qu.push(start);
    while (!qu.empty()) {
        int x = qu.front().first;
        int y = qu.front().second;
        qu.pop();

        for (int i = 0; i <= 3; ++i) {
            int u = x + dx[i];
            int v = y + dy[i];

            if (u > 0 and u <= m and
                v > 0 and v <= n and
                a[u][v] != 1) {
                    if (dis[u][v] > dis[x][y] + 1) {
                        dis[u][v] = dis[x][y] + 1;
                        qu.push({u, v});
                    }
                }
        }
    }

}

void solve() {
    cin >> m >> n >> q;
    cin >> startx >> starty;
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
    bfs({startx, starty});
    for (int i = 1; i <= q; ++i) {
        int x, y; cin >> x >> y;
        if (dis[x][y] != inf) cout << dis[x][y] << '\n';
        else cout << "-1\n";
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
