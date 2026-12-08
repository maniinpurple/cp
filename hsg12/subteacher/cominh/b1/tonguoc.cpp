#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;

int a, b;

void solve() {
    cin >> a >> b;
    
}

/*

a mod x = 0
b mod 3x = 0
- th1: nếu b mod 3 = 0
=> b mod x = 0 => x là ước của a và b/3
- th2: nếu b mod 3 != 0
=> b mod x = 0 => 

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