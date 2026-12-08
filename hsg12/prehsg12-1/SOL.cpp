#include <bits/stdc++.h>
#define int long long
#define name "SOL"
using namespace std;

const int N = 1e6 + 5;

int n;
int a[N];

void init() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}

namespace subtask1 {
    int maxx[N], minn[N];
    int cost;
    void solve() {
        for (int i = 1; i <= n + 1; ++i) {
            minn[i] = LLONG_MAX;
        }
        for (int i = n; i >= 1; --i) {
            maxx[i] = max(a[i], maxx[i + 1]);
            minn[i] = min(a[i], minn[i + 1]);
        }
        for (int i = 1; i <= n; ++i) {
            cost += maxx[i] - minn[i];
        }
        
        int vmax = minn[1], vmin = maxx[1];


        cout << cost << '\n';
        cout << vmax << ' ' << vmin << '\n';
    }
}

namespace subtask2 {
    int dp[N][2];

    void solve() {
        dp[0][0] = -1e18; 
        dp[0][1] = 0;
        for (int i = 1; i <= n; ++i) {
            dp[i][1] = max(dp[i - 1][1], dp[i - 1][0] - a[i]);
            dp[i][0] = max(dp[i - 1][0], dp[i - 1][1] + a[i]);
        }
        cout << max(dp[n][1], dp[n][0]);
    }
    /*
    dp[i][0]: tổng lớn nhất tại i khi + a[i] là gía trị cuối
    dp[i][1]: tổng lớn nhất tại i khi - a[i] là giá trị cuối

    ta có:
    xét i
    có 2 luặ chọn
    1. thêm - a[i] vào cuối
    dp[i][1] = max(dp[i - 1][1], dp[i - 1][0] - a[i])

    2. thêm + a[i] vào cuối
    dp[i][0] = max(dp[i - 1][0], dp[i - 1][1] + a[i])


    */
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