#include <bits/stdc++.h>
#define int long long
#define name "EGG"
using namespace std;
const int N = 1e6 + 5;

int n, x;
int p[N], t[N];


void init() {
    cin >> n >> x;
    for (int i = 1; i <= n; ++i) {
        cin >> p[i] >> t[i];
    }
}

namespace subtask1 {
    void solve() {
        cout << p[1] + t[1] * (x - 1);
    }
}

namespace subtask2 {
    bool check (int mid) {
        int ans = 0;
        int sum = 0;
        for (int i = 1; i <= n; ++i) {
            if (mid >= p[i]) {
                sum += (mid - p[i]) / t[i] + 1;
                if (sum >= x) return true;
            }
        }
        return sum >= x;
    }
    void solve () {
        int l = 1, r = 2e18, ans = -1;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (check(mid)) {
                ans = mid;
                r = mid - 1;
            }
            else { l = mid + 1; }
        }
        cout << ans;
    }
}

signed main () {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name".inp", "r")) {
        freopen(name".inp", "r", stdin);
        freopen(name".out", "w", stdout);
    }

    init();
    // if (n <= 1000) subtask1::solve();
    // else subtask2::solve();
    subtask2::solve();

    return 0;
}