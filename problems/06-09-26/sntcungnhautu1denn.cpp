#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int LIMIT = 1000058;

int n;

bool check(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; ++i) {
        if (x % i == 0) return false;
    }
    return true;
}

void solve() {
    cin >> n;
    ++n;
    while (check(n) == false) {
        ++n;
    }
    cout << n;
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