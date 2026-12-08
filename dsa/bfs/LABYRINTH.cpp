#include <bits/stdc++.h>
#define int long long
#define name "LABYRINTH"
using namespace std;
const int N = 1e3 + 5;
const int inf = 1e18;

int m, n;
int startx, starty;
char c[N][N];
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

            if (u >= 1 and u <= m and v >= 1 and v <= n and c[u][v] != '#') {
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
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> c[i][j];
            if (c[i][j] == '*') {
                startx = i;
                starty = j;
            }
        }
    }
    bfs({startx, starty});
    vector<char> ans;
    int curx = desx, cury = desy;
    while (curx != startx or cury != starty) {
        int px = tracex[curx][cury];
        int py = tracey[curx][cury];
        

        if (curx == tracex[curx][cury] + 1 and cury == tracey[curx][cury]) {
            ans.push_back('S');
        }
        else if (curx == tracex[curx][cury] and cury == tracey[curx][cury] + 1) {
            ans.push_back('E');
        }
        else if (curx == tracex[curx][cury] - 1 and cury == tracey[curx][cury]) {
            ans.push_back('N');
        }
        else if (curx == tracex[curx][cury] and cury == tracey[curx][cury] - 1) {
            ans.push_back('W');
        }

        curx = px;
        cury = py;
    }
    reverse(ans.begin(), ans.end());
    for (auto x : ans) {
        cout << x;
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



