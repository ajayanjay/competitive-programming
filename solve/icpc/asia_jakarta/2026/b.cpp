#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define vll vector<ll>
#define nl '\n'

void solve() {
    int n, q;
    cin >> n >> q;

    pair<int, int> l(0, 0), r (0, 0);
    while (n--) {
        int m, c;
        cin >> m >> c;

        if (m > l.first) {
            l = {m, c};
        }

        if (c > r.second) {
            r = {m, c};
        }
    }

    while (q--) {

        int i, m, c;
        cin >> i >> m >> c;

        if (i == 1) {
            if (m > l.first) {
                l = {m, c};
            }

            if (c > r.second) {
                r = {m, c};
            }
        } else {
            if (m > c) {
                cout << (l.first * m + l.second * c) << nl;
            }  else {
                cout << (r.first * m + r.second * c) << nl;
            }
        }

    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();

        // if (solve()) cout << "YES\n";
        // else cout << "NO\n";
    }
}