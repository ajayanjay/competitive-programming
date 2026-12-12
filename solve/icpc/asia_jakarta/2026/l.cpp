#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

struct DSU {
    vector<int> parent, sz, edge;
    
    DSU(int n) {
        parent.resize(n);
        sz.resize(n, 1);
        edge.resize(n, 0);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }
    }
    
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    
    bool unite(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) {
            edge[px]++;
            return false;
        }

        if (sz[px] < sz[py]) swap(px, py);
        parent[py] = px;
        sz[px] += sz[py];
        edge[px] += edge[py] + 1;
        return true;
    }

    int getSize(int x) {
        return sz[find(x)];
    }

    int getEdge(int x) {
        return edge[find(x)];
    }
    
    bool connected(int x, int y) { return find(x) == find(y); }
};

int sizeDfs(vector<vi> &g, vector<bool> &vis, int u) {

    vis[u] = true;
    int sz = 1;

    for (auto v : g[u]) {
        if (vis[v]) continue;
        sz += sizeDfs(g, vis, v);
    }

    return sz;
}

bool countDfs(vector<vi> &g, vector<bool> &vis, int u, int sz) {

    vis[u] = true;

    int edge = g[u].size();
    if (edge != (sz * (sz - 1) / 2)) return false;

    for (auto v : g[u]) {
        if (vis[v]) continue;

        if (!countDfs(g, vis, v, sz)) {
            return false;
        }
    }

    return true;
}

void solve() {
    int n, m;
    cin >> n >> m;


    vector<vi> g(n);

    for (int i =0 ; i < m; ++i) {

        if (i == m - 1 && m == (n * (n - 1) / 2)) {
            cout << "Yes" << nl;
            continue;
        }

        int u, v;
        cin >> u >> v;
        --u, --v;

        g[u].push_back(v);
        g[v].push_back(u);

        vector<bool> vis(n, false), vis2(n, false);

        int sz = sizeDfs(g, vis, u);

        if (!countDfs(g, vis2, u, sz)) {
            cout << "Yes" << nl;
        } else {
            cout << "No" << nl;
        }
    }
 

}

signed main() {
    cin.tie(nullptr)->sync_with_stdio(false);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }
}