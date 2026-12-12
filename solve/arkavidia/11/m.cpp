#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {
	int n, q; cin >> n >> q;
	vi a(n);

	for(auto& e:a){
		cin >> e;
	}

	while(q--){
		int q, x, y;
		cin >> q >> x >> y;
		if(q==1){
			a[x-1] = y;
		} else{
			int s=0, count=0;
			cout << count << nl;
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

	return 0;
}