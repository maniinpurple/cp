#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;

int m, n, x, y;

int UCLN(int a, int b) {
    while (b != 0) {
        long long tam = a % b;
        a = b;
        b = tam;
    }
    return a;
}

int BCNN(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return (a / UCLN(a, b)) * b; 
}

void solve() {
    cin >> m >> n >> x >> y;
    cout << (n / BCNN(x, y)) - (m / BCNN(x, y));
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