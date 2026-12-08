#include <bits/stdc++.h>
#define int long long
#define name "a"
using namespace std;

const int TEST = 100;

mt19937_64 rd(chrono::steady_clock::now().time_since_epoch().count());

int Rand(int l, int r) {
    return uniform_int_distribution<int>(l, r)(rd);
}

void gen() {
    ofstream inp(name".inp");

    int n = Rand(1, 20);
    inp << n << '\n';

    for (int i = 1; i <= n; ++i) {
        inp << Rand(1, 100) << ' ';
    }

    inp.close();
}

signed main() {
    for (int t = 1; t <= TEST; ++t) {
        gen();

        if (system(name".exe") != 0 ||
            system(name"_trau.exe") != 0) {
            cout << "RUNTIME ERROR\n";
            return 0;
        }

        if (system("fc /w " name".out " name".ans > nul") != 0) {
            cout << "TEST " << t << ": WRONG ANSWER\n";
            return 0;
        }

        cout << "TEST " << t << ": ACCEPTED\n";
    }

    return 0;
}
