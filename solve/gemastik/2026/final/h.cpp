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
#define nl '\n'

int dfs(vector<vi> &g, vector<bool> &vis, int u) {
    if (vis[u]) return 0;
    vis[u] = true;

    int sz = 1;
    for (int v : g[u]) {
        if (!vis[v]) {
            sz += dfs(g, vis, v);
        }
    }

    return sz;
}

void solve() {
    int n, m, k, q;
    cin >> n >> m >> k >> q;

    vi entry(k);
    for (auto & e : entry) {
        cin >> e;
        --e;
    }

    // cout << "CP: " << 1 << nl;

    vector<bool> vis(n, false);
    vector<vi> g(n);

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        --u, --v;

        g[u].pb(v);
    }

    int sz = 0;
    for (auto u : entry) {
        if (!vis[u])
            sz += dfs(g, vis, u);
    }

    int rem = n - sz;
    // cout << "CP: " << 2 << ' ' << sz << ' ' << rem << nl; 
    for (int i = 0; i < q; ++i) {
        int w, y;
        cin >> w >> y;

        --w, --y;

        g[w].pb(y);

        // cout << vis[w] << ':' << vis[y] << nl; 

        if (vis[w] != vis[y] && vis[w]) { // entry connects to dead
            sz = dfs(g, vis, y);
            rem -= sz;
        }

        cout << rem << nl ;
    }

    // cout << 3 << nl;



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
    