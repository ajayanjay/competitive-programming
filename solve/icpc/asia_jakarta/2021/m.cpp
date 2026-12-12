#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {
    int n;

    vi a(n);

    int best = INT_MIN, mx = INT_MIN;
    int worst = INT_MAX, mn = INT_MAX;
    for (auto &e : a) {
        cin >> e;

        best = max(e, e + best);
        mx = max(mx, best);

        worst = min(e, e + worst);
        mn = min(mn, worst);
    }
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