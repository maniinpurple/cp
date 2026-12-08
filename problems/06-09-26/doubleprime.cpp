#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

bool prime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; ++i) {
        if (x % i == 0) return false;
    }
    return true;
}


bool check(int x) {
    for (int i = 2; i * i <= x; ++i) {
        if (x % i == 0) {
            if (prime(i) and prime (x/i)) return true;
            return false;
        }
    }
    return false;
}

void solve() {
    int n; cin >> n;
    while (!check(n)) {
        n--;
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