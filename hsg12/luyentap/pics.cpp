#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;

int n, m;
int s[N];
vector<int> ans;
int bag1 = 0, bag2 = 0;

void ql(int i) {
    if (i > n) {
        bag1 = 0, bag2 = 0;
        for (int j = 0; j < (int)ans.size(); ++i) {
            if (ans[j] == 1) {
                bag1 += s[j + 1];
            }
            else if (ans[j] == 2) {
                bag2 += s[j + 1];
            }
        }
        cout << bag1 << ' ' << bag2 << '\n';
    }
    else {
        for (int j = 0; j <= 2; ++j) {
            ans.push_back(j);
            ql(i + 1);
            ans.pop_back();
        }
    }
}


void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> s[i];
    }
    ql(1);
}

/*



2 1 1 3 4 1
5 5 0
5 7

1 1 1 2 3 4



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