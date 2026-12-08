#include <bits/stdc++.h>
#define int long long
#define name "SUM"
using namespace std;
const int N = 1e6 + 5;
const int K = 1e5;

int n;
int a[N];
int pre[N];
map<int, int> mp;
int ans;

void solve() {
    mp[0] = 1;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        ans += mp[pre[i]];
        ++mp[pre[i]];
    }
    cout << ans;
}

/*

pre[i] - pre[j - 1] = 0
pre[i] = pre[j - 1]


*/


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