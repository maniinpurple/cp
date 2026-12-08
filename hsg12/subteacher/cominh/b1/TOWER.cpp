#include <bits/stdc++.h>
#define int long long
#define name "TOWER"
using namespace std;
const int N = 1e6 + 5;

int n;
int h[N];
int ans;
int st[4 * N];

void sub1() {
    for (int i = 3; i <= n; ++i) {
        for (int j = 2; j < i; ++j) {
            for (int k = 1; k < j; ++k) {
                if (h[j] > h[k] and h[j] > h[i]) {
                    ++ans;
                }
            }
        }
    }
    cout << ans;
}

void update(int id, int l, int r, int pos, int val) {
    if (l == r) {
        st[l] == 
    }
}

void sub2() {

}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> h[i];
    }
    sub1();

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