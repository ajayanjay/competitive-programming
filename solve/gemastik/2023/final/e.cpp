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
    int n, s, f;
    cin >> n >> s >> f;
    
    vi p(n);
    for (auto & e : p) {
        cin >> e;
    }

    int k;
    cin >> k;
    for (int i = 0; i < k; ++i) {
        int a, b, m;
        cin >> a >> b >> m;
    }

    int c;
    cin >> c;
    vi coin(c);
    for (auto & e : coin) {
        cin >> e;
    }

    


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
    