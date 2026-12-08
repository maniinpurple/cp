#include <bits/stdc++.h>
#define int long long
#define name ""
using namespace std;
const int N = 1e6 + 5;
const int inf = 1e18;
int n;
int a[N];
int sum;
int pre[N];


bool check(int x) {
    return (x > 0) and ((x & (x - 1)) == 0);
}

void sub1() {
    cout << 1;
}

void sub2() {
    if (n == 1) {
        if (check(sum)) cout << 1;
        else cout << -1;
    }
    else if (n == 2) {
        if (check(a[1] + a[2])) cout << 1;
        else if (check(a[1]) and check(a[2])) cout << 2;
        else if ((check(a[1]) and !check(a[2])) or (!check(a[1]) and check(a[2])))
            cout << -1;
    }
    else if (n == 3) {
        int tmp_ans = inf;
        if (check(sum)) tmp_ans = min(tmp_ans, (int)1);
        for (int i = 1; i < 3; ++i) {
            // cout << i << ' ';
            if (check(pre[i]) and check(pre[n] - pre[i])) {
                tmp_ans = min(tmp_ans, (int)2);
            }
        }
        if (check(a[1]) and check(a[2]) and check(a[3])) tmp_ans = min(tmp_ans, (int)3);
        if (tmp_ans != inf) cout << tmp_ans;
        else cout << -1;
    }

    /*
    
    1 2 3
    1 2
    pre[1], pre[3] - pre[1]

    1 2 3
    2 1
    pre[2], pre[3] - pre[2]
    
    */

}

void sub3() {
    /*
    
    1 1 | 1 3 | 1 1 6
    2   |  4  |    8

    1 1 1 1 1 1 4 1 1 6


    dp[i]: tổng số nhóm thoả mãn xét đến số thứ i
    xét i
    - th1: 
    
    
    */
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    if (check(sum)) {
        sub1();
    }
    if (n <= 3) {
        sub2();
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

    solve();

    return 0;
}