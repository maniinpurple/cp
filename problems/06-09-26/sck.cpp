#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

int n, L, R;
string s;
int ans;

void solve() {
    cin >> n;
    cin >> L >> R;
    for (int i = L; i <= R; ++i) {
        s = to_string(i);
        if (s.find(to_string(n)) != string::npos) ++ans;
    }
    cout << ans;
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