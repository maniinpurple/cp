#include <bits/stdc++.h>
#define int long long
#define name "BFS"
using namespace std;
const int N = 1e6 + 5;

int Q;
int f[N];
vector<int> fi;

void init() {
    cin >> Q;
}

namespace subtask1 {
    void fib() {
        f[0] = 0, f[1] = 1;
        fi.push_back(f[0]);
        fi.push_back(f[1]);

        for (int i = 2; i <= 92; ++i) {
            f[i] = f[i - 1] + f[i - 2];
            fi.push_back(f[i]);
        }
    }

    void solve() {
        fib();

        while (Q--) {
            int l, r;
            cin >> l >> r;

            cout << upper_bound(fi.begin(), fi.end(), r) - lower_bound(fi.begin(), fi.end(), l) << '\n';
        }
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    if (fopen(name ".inp", "r")) {
        freopen(name ".inp", "r", stdin);
        freopen(name ".out", "w", stdout);
    }

    init();

    // if (n <= 1000) subtask1::solve();
    // else subtask2::solve();

    subtask1::solve();

    return 0;
}