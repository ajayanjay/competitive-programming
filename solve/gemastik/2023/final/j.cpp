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

bool solve() {
    int m, n;
    cin >> m >> n;

    int mx = m + n;
    vector<char> t(mx, 0);
    string d;

    for (int i = 0; i < m; ++i) {
    	char c;
    	cin >> c;
    	t[i] = c;
    }

    cin >> d;

    int l = m - 1;
    int r = 0;

    while (r < n && l >= 0) {
    	char d1 = d[r];
    	char t1 = t[l];

    	if (d1 == t1) {
    		while (l >= 0 && t[l] == d1) {
    			t[l--] = 0;
    		}
    	} else {
    		t[++l] = d1;
    	}

    	++r;
    }

    return (l < 0);
}

signed main() {
    fast_io;
    int t = 1;
    // cin >> t;
    while (t--) {
        // solve();

        if (solve()) cout << "MENANG\n";
        else cout << "KALAH\n";
    }
    return 0;
}
    