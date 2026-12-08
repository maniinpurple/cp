#include <bits/stdc++.h>
#define int long long
#define name "CLIMBING"
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;

int n, m, k;
int a[N];
deque<int> dq;
int minn = inf, maxx = -inf, smin = inf;
vector<int> ans;
map<int, int> mp;
int cnt = 1;
int l, r;

void solve() {
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= m; ++i) {        
        // dq.push_back(a[i]);
        ++mp[a[i]];
        minn = min(minn, a[i]);
        maxx = max(maxx, a[i]);
    }
    l = 1, r = m;
    if (maxx - minn <= k) ans.push_back(1);
    // while (!dq.size()) {
    //     cout << dq.front() << ' ';
    //     dq.pop_front();
    // }
    // cout << minn << ' ' << maxx;
    while (r < n) {
        --mp[a[l]];
        if (mp[a[l]] == 0) {
            mp.erase(a[l]);
        }
        ++l, ++r;
        ++mp[a[r]];
        // if (mp[minn] == 0) {
        //     minn = min(minn, a[r]);
        // }
        // if (mp[maxx] == 0) {
        //     maxx = max(maxx, a[r]);
        // }
        minn = mp.begin()->first;
        maxx = mp.rbegin()->first;
        // cout << l << ' ' << r << ' ' << minn << ' ' << maxx << '\n';
        if (maxx - minn <= k) ans.push_back(l);
    }
    if (!ans.empty()) {
        for (auto x : ans) {
            cout << x << '\n';
        }
    }
    else cout << "NONE";
}

/*

1 1 2 3 2
1 1 2 (mp[1] = 2, mp[2] = 1, min = 1, max = 2)
1 2 3 (mp[1] = 1, mp[2] = 1, mp[3] = 1, min = 1, max = 3)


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