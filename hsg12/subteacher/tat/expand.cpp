#include <bits/stdc++.h>
#define int long long
#define name "a"
using namespace std;

const int N = 1e3 + 9;
const int inf = 1e18;

int n, m;
int c[N];
int a[N][N];

void sub1() {
    int tmp = 0;
    int tplt = 0;
    bool check = false;

    for (int i = 1; i <= max(m, n); ++i) {
        char x;
        cin >> x;
        c[i] = x - '0';
    }

    c[0] = 0;

    for (int i = 0; i <= max(m, n); ++i) {
        if (c[i - 1] == 0 and c[i] == 1) {
            ++tplt;
        }
    }

    for (int i = 2; i < max(m, n); ++i) {
        if (c[i] == 0 and c[i - 1] == 1 and c[i + 1] == 1) {
            check = true;
        }
    }

    if (check) cout << tplt - 1;
    else cout << tplt;
}

int mark[N][N];

void sub23() {
    bool check = false;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i][j] == 1) {
                if ((a[i + 1][j] == 0 and a[i + 2][j] == 1 and (i + 2) <= n) or
                    (a[i][j + 1] == 0 and a[i][j + 2] == 1 and (j + 2) <= m) or
                    (a[i - 1][j] == 0 and a[i - 2][j] == 1 and (i - 2) >= 1) or
                    (a[i][j - 1] == 0 and a[i][j - 2] == 1 and (j - 2) >= 1)) {
                    check = true;
                }
            }
        }
    }

    for (int i = 0; i <= n + 1; ++i) {
        for (int j = 0; j <= m + 1; ++j) {
            mark[i][j] = -inf;
        }
    }
    int tplt = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i][j] == 1 and mark[i][j] == -inf) {
                if (mark[i + 1][j] == -inf and mark[i - 1][j] == -inf and mark[i][j + 1] == -inf and mark[i][j - 1] == -inf) {
                    mark[i][j] = tplt++;
//                    cout << a[i][j] << ' ';
                }
                else {
                    mark[i][j] = mark[i + 1][j];
                    mark[i][j] = mark[i - 1][j];
                    mark[i][j] = mark[i][j - 1];
                    mark[i][j] = mark[i][j + 1];
                }
//                cout << a[i][j] << ' ';
            }
        }
    }
    if (check) cout << tplt - 1;
    else cout << tplt;
}

void solve() {
    cin >> n >> m;

    if (n == 1 or m == 1) {
        sub1();
    }
    else {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                char x;
                cin >> x;
                a[i][j] = x - '0';
            }
        }
        sub23();
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    freopen(name".inp", "r", stdin);
    freopen(name".out", "w", stdout);

    solve();

    return 0;
}
