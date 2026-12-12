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
    int n, m, k;
    cin >> n >> m >> k;

    vi a(n);
    for (auto &e : a) {
        cin >> e;
    }

    vector<vector<pii>> teams(m);
    for (int i = 0; i < n; ++i) {
        int p;
        cin >> p;
        --p;
        teams[p].pb({a[i], i}); 
    }

    vector<bool> w(n, false);
    for (int i = 0; i < k; ++i) {
        int e;
        cin >> e;
        --e;
        w[e] = true;
    }

    int cnt = 0;
    for (auto & x : teams) {
        sort(all(x), greater<>());

        bool f = false;
        for (auto &[v, i]: x) {
            if (w[i] || !f) {
                f = true;
                ++cnt;
            }
        }
    }

    cout << cnt;




    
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
    