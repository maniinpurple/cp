#include <bits/stdc++.h>
#define int long long
#define name "a"
using namespace std;

const int N = 1e6 + 9;
const int inf = 1e18;


void build(int id, int l, int r) {
    if (l == r) {
        st[id] = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build (2 * id, l, mid);
    build (2 * id + 1, mid + 1, r);
    st[id] = st[2 * id] + st[2 * id + 1];
}

void update (int id, int l, int r, int pos, int val) {
    if (pos < l or pos > r) return;
    if (l == r) {
        st[id] = val;
        return;
    }
    int mid = (l + r) >> 1;
    update (2 * id, l, mid, pos, val);
    update (2 * id + 1, mid + 1, r, pos, val);
    st[id] = st[2 * id] + st[2 * id + 1];
}

int get(int id, int l, int r, int u, int v) {
    if (v < l or u > r) return 0;
    if (u <= l and v <= r) return st[id];
    int mid = (l + r) >> 1;
    return get(id * 2, l, mid, u, v) + get(id * 2 + 1, mid + 1, r, u, v);
}


void solve() {

}

 main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    freopen (name".inp", "r", stdin);
    freopen (name".out", "w", stdout);

    solve();

    return 0;
 }
