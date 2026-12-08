#include <bits/stdc++.h>
#define int long long
#define name "MECUNG"
using namespace std;
const int N = 1e3 + 5;
const int inf = 1e18;

int m, n;
int startx, starty;
int a[N][N];
int dis[N][N];
queue<pair<int, int>> q;
int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};
int minn = inf;
int tracex[N][N];
int tracey[N][N];
int desx, desy;

void bfs(pair<int, int> start) {
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            dis[i][j] = inf;
        }
    }
    dis[start.first][start.second] = 0;
    q.push(start);


    if (start.first == 1 or start.first == m or start.second == 1 or start.second == n) {
        minn = 0;
        desx = start.first;
        desy = start.second;
    }

    while (!q.empty()) {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        for (int i = 0; i <= 3; ++i) {
            int u = x + dx[i];
            int v = y + dy[i];

            if (u >= 1 and u <= m and v >= 1 and v <= n and a[u][v] != 1) {
                if (dis[u][v] > dis[x][y] + 1) {
                    dis[u][v] = dis[x][y] + 1;
                    tracex[u][v] = x;
                    tracey[u][v] = y;
                    q.push({u, v});
                }
                if (u == 1 or u == m or v == 1 or v == n) {
                    if (dis[u][v] < minn) {
                        minn = dis[u][v];
                        desx = u;
                        desy = v;
                    }
                }
            }
        }
    }

}

void solve() {
    cin >> m >> n;
    cin >> startx >> starty;
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
    bfs({startx, starty});
    if (minn == inf) {
        cout << 0 << '\n';
        return;
    }
    cout << minn + 1 << '\n';
    vector<pair<int, int>> ans;
    int curx = desx, cury = desy;
    while (curx != startx or cury != starty) {
        ans.push_back({curx, cury});
        int px = tracex[curx][cury];
        int py = tracey[curx][cury];
        
        curx = px;
        cury = py;
    }
    ans.push_back({startx, starty});
    reverse(ans.begin(), ans.end());
    for (auto x : ans) {
        cout << x.first << ' ' << x.second << '\n';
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