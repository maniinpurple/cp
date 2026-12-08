#include <bits/stdc++.h>
#define int long long
#define name "SUMS"
using namespace std;
const int N = 1e6 + 5;

int n, s;
int a[N];
vector<int> ans;

void ql(int i, int sum) {
    if (sum == s) {
        cout << "1\n";
        for (auto x : ans) {
            cout << x << ' ';
        }
        exit(0);
    }
    if (sum <= s and i <= n) {
        ans.push_back(a[i]);
        ql(i + 1, sum + a[i]);
        ans.pop_back();
        ql(i + 1, sum);
    }
}

void solve() {
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    ql(1, 0);
    cout << -1;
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