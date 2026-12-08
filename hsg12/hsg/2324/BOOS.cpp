/*

8 4 3 1 2
6 3 2 5 4

1 2 3 4 8
2 3 4 5 6

1 2 3 4 8
6 5 4 3 2

3 4 8
6 5 4

9
9
12

*/

#include <bits/stdc++.h>
#define int long long
#define name "BOOS"
using namespace std;
const int N = 1e6 + 5;

int n, m;
int a[N], b[N];
vector<int> po, ca, ans;

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }
    sort (a + 1, a + n + 1, greater<int>());
    sort (b + 1, b + n + 1, greater<int>());

    for (int i = 1; i <= m; ++i) {
        po.push_back(a[i]);
        ca.push_back(b[i]);
    }
    sort(ca.begin(), ca.end());
    for (int i = 0; i < m; ++i) {
        ans.push_back(ca[i] + po[i]);
    }
    sort(ans.begin(), ans.end());
    cout << ans[0] << ' ' << ans[m - 1] - ans[0];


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