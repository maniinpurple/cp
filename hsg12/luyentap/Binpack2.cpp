#include <bits/stdc++.h>
#define int long long
#define name "Binpack2"
using namespace std;
const int N = 1e6 + 5;

int n, k;
int a[N];
int pre[N];
int lim;
vector<int> res;
int c0, c1, c2;
bool found = false;

void ql(int i, int sum1, int sum2, int zeros) {
    if (found) return;
    if (zeros > k) return;
    if (sum1 > lim or sum2 > lim) return;
    if (zeros + (n - i + 1) < k) return;
    if (zeros == k) {
        if (pre[n] - pre[i - 1] > (lim - sum1) + (lim - sum2)) {
            return;
        }
    }
    if (i > n) {
        if (sum1 <= lim and sum2 <= lim and zeros == k) {
            found = true;
            for (auto x : res) {
                cout << x;
            }
            cout << '\n';
        }
    }
    else {
        for (int j = 0; j <= 2; ++j) {
            res.push_back(j);
            
            if (j == 0) {
                ql(i + 1, sum1, sum2, zeros + 1);
            }
            else if (j == 1) {
                ql(i + 1, sum1 + a[i], sum2, zeros);
            }
            else if (j == 2) {
                ql(i + 1, sum1, sum2 + a[i], zeros);
            }

            res.pop_back();
        }
    }
}

int mid;
int mp[N];

void ql1(int i, int sum, string s) {
    if (sum > lim) return;

    if (i > mid) {
        mp[sum] = s;
        return;
    }

    ql1(i + 1, sum + a[i], s + '1');
    ql1(i + 1, sum, s + '2');
}

void ql2(int i, int sum, string s) {
    if (found) return;
    if (sum > lim) return;

    if (i > n) {
        int need = lim - sum;

        if (mp.count(need)) {
            cout << mp[need] << s << '\n';
            found = true;
        }
        return;
    }

    ql2(i + 1, sum + a[i], s + '1');
    ql2(i + 1, sum, s + '2');
}

void sub1() {
    res.clear();
    found = false;
    ql(1, 0, 0, 0);
}

void sub2() {
    mp.clear();
    found = false;
    mid = n / 2;

    ql1(1, 0, "");
    ql2(mid + 1, 0, "");
}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        pre[i] = 0;
    }
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    lim = pre[n] / 2;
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

    int t; cin >> t;
    while (t--) {
    solve();
    }
    // solve();

    return 0;
}