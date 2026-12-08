#include <bits/stdc++.h>
#define int long long
#define name "PICTURE"
using namespace std;
const int N = 105;

int n, m;
int a[N][N];
bool mark[N][N];
bool ok;
int ans;

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

void dfs(int i, int j) {
    mark[i][j] = true;

    for (int d = 0; d < 8; ++d) {
        int u = i + dx[d];
        int v = j + dy[d];

        if (u < 1 || u > n || v < 1 || v > m)
            continue;

        if (a[u][v] > a[i][j]) {
            ok = false;
        }

        if (a[u][v] == a[i][j] && !mark[u][v]) {
            dfs(u, v);
        }
    }
}

void solve() {
    cin >> n >> m;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (!mark[i][j]) {
                ok = true;
                dfs(i, j);

                if (ok) ++ans;
            }
        }
    }

    cout << ans;
}

signed main() {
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