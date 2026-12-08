#include <bits/stdc++.h>
#define int long long
#define name "AVER"
using namespace std;
const int N = 1e6 + 5;

int n, k;
int a[N];
int b[N];
int pre[N];
vector<int> st;
int ans = 0;

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        b[i] = pre[i] - k * i;
        // cout << b[i] << ' ';
    }
    st.push_back(0);
    for (int i = 1; i <= n; ++i) {
        if (b[i] < b[st.back()]) {
            st.push_back(i);
        }
    }
    // while (!st.empty()) {
    //     cout << st.top() << ' ';
    //     st.pop();
    // }
    for (int r = 1; r <= n; ++r) {
        int pos = -1;
        int low = 0, high = (int)st.size() - 1;
        while (low <= high) {
            int mid = (high + low) / 2;
            if (b[st[mid]] <= b[r]) {
                pos = st[mid];
                high = mid - 1;
            }
            else low = mid + 1;
        }   
        if (pos != -1 and pos < r) {
            ans = max(ans, r - pos);
        }
    }
    cout << ans;
}

/*

1 5 2 3 1 4 1


l = 5, r = 9
(pre[r] - pre[l - 1]) / (r - l + 1) >= k
pre[r] - pre[l - 1] >= k * (r - l + 1)
pre[r] - pre[l - 1] >= k * (r - l + 1) + pre[l - 1]
pre[r]- pre[l - 1] >= k*r - k*(l - 1)
pre[r] - k*r >= pre[l - 1] - k*(l - 1)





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