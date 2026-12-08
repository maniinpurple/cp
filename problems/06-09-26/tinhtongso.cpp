#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

int n;

void solve() {
    cin >> n;
    int m = n / 3;
    n /= 15;
    cout << 3 * m * (m + 1) / 2 - 15 * n * (n + 1) / 2;
}

/*
3 6 9 12 15 18 21 24 27 30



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