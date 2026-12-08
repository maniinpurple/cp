#include <bits/stdc++.h>
#define int long long
#define name "DIG"
using namespace std;
const int N = 1e6 + 5;

void solve() {
    int a, b; cin >> a >> b;
    int sum = 0;
    sum = (b * b - a * a + a + b) / 2;
    if (sum % 9 != 0) cout << sum % 9 << '\n';
    else cout << 9 << '\n';
}

/*

n - x chia hết cho 9
9k

(n - x) % 9 = 0
n%9=x%9
2345 % 9 = 14 % 9

5 = 5
23456789101112131415 

10 % 8 = 2
1+1 % 8 = 2
1+2 % 8 = 3

10 % 9 = 1
11 % 9 = 2


*/


signed main () {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name".inp", "r")) {
        freopen(name".inp", "r", stdin);
        freopen(name".out", "w", stdout);
    }


    int T; cin >> T;
    while (T--) {
    solve();
    }

    return 0;
}