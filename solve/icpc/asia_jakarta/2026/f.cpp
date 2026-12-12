#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define vll vector<ll>
#define nl '\n'

void solve() {
    int n;
    cin >> n;
    vi a(n);

    for (auto & e : a) {
        cin >> e;
    }

    vi b(a);
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());

    int sz = b.size();
    int l = 0;
    int r = sz - 1;

    int mn = b[l];

    int q;
    cin >> q;
    int rps = 0;

    while (q--) {
        char c;
        cin >> c;

        // cout << l << ' ' << r << nl;

        if (c == '?') {
            int p;
            cin >> p;
            --p;

            if (l > r) {
                cout << "N/A" << nl;
                continue;
            }

            int x = a[p];
            int pos = lower_bound(b.begin(), b.end(), x) - b.begin();
            int val = b[pos];

            if (pos < l || pos > r) {
                cout << "N/A" << nl;
                continue;
            }

            int t;
            if (rps % 2 == 1) { // 
                t = mn + (b[r] - val);
            } else {
                t = mn + (val - b[l]);
            }

            cout << t << nl;
        } else {
            ++rps;


            if (rps % 2 == 1) { // use r
                if (r - 1 >= 0)
                    mn = b[r] - b[r - 1];

                --r;
            } else { // use l
                if (l + 1 < sz)
                    mn = b[l + 1] - b[l];

                ++l;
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