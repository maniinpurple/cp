#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;

int l, r;

void init() {
    cin >> l >> r;
}

namespace subtask1 {
    int ss(int x, int k, int lim) {
        int res = 1;
        for (int i = 0; i < k; ++i) {
            if (x != 0 and res > lim / x) {
                return lim + 1;
            }
            res *= x;
        }
        return res;
    }

    void solve() {
        cin >> l >> r;

        for (int k = 62; k >= 1; --k) {
            int maxx = 0;

            if (k == 1) {
                maxx = r;
            } else {
                int low = 1, h = min(r, (int)1e9); 
                while (low <= h) {
                    int mid = low + (h - low) / 2;
                    if (ss(mid, k, r) <= r) {
                        maxx = mid;
                        low = mid + 1;
                    } else {
                        h = mid - 1;
                    }
                }
            }

            if (maxx >= 2 and ss(maxx, k, r) >= l) {
                cout << k << "\n";
                return;
            }
        }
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


    int t;
    if (cin >> t) {
        while (t--) {
            subtask1::solve();
        }
    }

    return 0;
}
