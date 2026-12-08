#include <bits/stdc++.h>
#define int long long
#define name "MAXNUM"
using namespace std;
const int N = 1e6 + 5;

int n, k;
string s;
vector<char> ans;

void solve() {
    cin >> n >> k;
    cin >> s;
    for (auto x : s) {
        while (!ans.empty() and x > ans.back() and k > 0) {
            k--;
            ans.pop_back();
        }
        ans.push_back(x);
    }
    while (!ans.empty() and k > 0) {
        k--;
        ans.pop_back();
    }
    for (auto x : ans) {
        cout << x;
    }
}

/*

đầu tiên tôi sẽ in tất cả các số ra xong đó nếu số chuẩn bị
được in ra lớn hơn số ở cuối hàng thì mình xoá số cuối
hàng và thay nó miễn là vẫn còn lượt xoá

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