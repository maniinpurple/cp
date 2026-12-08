#include <bits/stdc++.h>
#define int long long
#define name "KNAPSACK"
using namespace std;
const int N = 1e5 + 5;

int n, m;
pair<int, int> a[N];
int dp[N];
int ans;
vector<int> trace;

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
    for (int i = 1; i <= n; ++i) {
        for (int j = a[i].first; j <= m; ++j) {
            dp[j] = max(dp[j], dp[j - a[i].first] + a[i].second);
        }
    }
    cout << dp[m];

}


/*

dp[j]: tổng giá trị lớn nhất có 
thể lấy được từ i vật phẩm đầu và 
trong túi chứa max j kg

th1: chọn vật phẩm thứ i
    dp[j - a[i].wei] + a[i].val
th2: bỏ qua
    dp[j]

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