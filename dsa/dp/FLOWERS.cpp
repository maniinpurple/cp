#include <bits/stdc++.h>
#define int long long
#define name "FLOWERS"
using namespace std;
const int N = 1e5 + 5;

int n, k;
pair<int, string> a[N];
map<string, int> mp;
int cnt;
int l = 1;
int res = 0;

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
    sort (a + 1, a + n + 1);
    for (int r = 1; r <= n; ++r) {
        // cout << a[i].first << ' ';
        ++mp[a[r].second];
        if (mp[a[r].second] == 1) {
            ++cnt;
        }
        while ((a[r].first - a[l].first) > k) {
            if (mp[a[l].second] == 1) {
                mp.erase(a[l].second);
                --cnt;
            }
            else if (mp[a[l].second] > 1) {
                --mp[a[l].second];
            }
            ++l;
        }
        res = max(res, cnt);
    }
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