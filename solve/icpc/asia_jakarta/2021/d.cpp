#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {
    int n, m;
    cin >> n >> m;

    vector<string> a(n);
    for (auto &s: a) {
        cin >> s;
    }

    int ans = 0;
    for (int i = 0; i < m; ++i) {

        vi cnt(256, 0);
        int mx = INT_MIN;
        for (int j = 0; j < n; ++j) {
            int c = ++cnt[a[j][i]];

            if (c > mx) {
                mx = c;
            }
        }

        // cout << i << ' ' << mx << nl;

        int diff = n - mx;
        ans += diff;
        
    }

    cout << ans << nl;
}

signed main() {
    cin.tie(nullptr)->sync_with_stdio(false);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}