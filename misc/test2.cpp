#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;

bool f[N];
int spf[N];

// void sieve() {
//     for (int i = 1; i < N; ++i) {
//         f[i] = true;
//     }
//     f[0] = f[1] = false;
//     for (int i = 2; i * i < N; ++i) {
//         if (f[i]) {
//             for (int j = i * i; j < N; j += i) {
//                 f[j] = false;
//             }
//         }
//     }
// }

void sieve() {
    for (int i = 1; i < N; ++i) {
        spf[i] = i;
    }
    for (int i = 2; i * i < N; ++i) {
        if (spf[i] == i) {
            for (int j = i * i; j < N; j += i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
}

vector<int> f_fast(int n) {
    vector<int> ans;
    while (n != 1) {
        ans.push_back(spf[n]);
        n /= spf[n];
    }
    return ans;
}

vector<int> f_large(int n) {
    vector<int> ans;
    for (int i = 2; i * i < N; ++i) {
        while (n % i == 0) {
            ans.push_back(i);
            n /= i;
        }
    }
    if (n > 1) ans.push_back(n);
    return ans;
}

void solve() {

    cout << f[11];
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