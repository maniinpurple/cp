#include <bits/stdc++.h>
#define int long long
#define name "DAYK"
using namespace std;

const int N = 1e6 + 5;

int n, k;
int a[N];
int pref[N];

void init() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pref[i] = pref[i - 1] + a[i];
    }
}

namespace subtask1 {
    int cnt = 0;
    void solve() {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= i; ++j) {
                if (pref[i] - pref[j - 1] <= k) {
                    ++cnt;
                }
            }
        }
        cout << cnt;
    }
}

namespace subtask2 {
    int cnt = 0;
    void solve() {
        int i = 1, j = 1;
        while (i <= n) {
            while (j <= n && pref[j] - pref[i - 1] <= k) {
                ++j;
            }
            cnt += (j - i);
            ++i;
        }
        cout << cnt;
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
    if (n <= 1000) subtask1::solve();
    else subtask2::solve();

    return 0;
}