#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr)
#define ll long long
#define int ll
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
#define pb push_back
#define ff first
#define ss second

void solve() {
    int n, x;
    cin >> n >> x;

    --x;

    vi a(n);
    for (auto & e : a) {
        cin >> e;
    }

    vi b;
    for (int i = 0; i < n; ++i) {
        if (i != x)
            b.push_back(a[i]);
    }

    b.insert(lower_bound(all(b), a[x]), a[x]);

    cout << is_sorted(all(b));
}

signed main() {
    fast_io;
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();

        // if (solve()) cout << "Yes\n";
        // else cout << "No\n";
    }
    return 0;
}
    