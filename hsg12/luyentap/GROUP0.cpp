#include <bits/stdc++.h>
#define int long long
#define name "GROUP0"
using namespace std;
const int N = 1e6 + 5;

int n, k;
int a[N];
int sum;
int ans;

bool check(int x) {
    int tmp = 0;
    for (int i = 1; i <= n; ++i) {
        if (a[i] >= x) {
            tmp += x;
        }
        else tmp += a[i];
    } 
    return tmp >= (x * k);
}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
    }
    int l = 0, r = sum / k;
    while (l <= r) {
        int mid = l + r >> 1;
        if (check(mid)) {
            ans = mid;
            l = mid + 1;
        }
        else {
            r = mid - 1;
        }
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