#include <bits/stdc++.h>

using namespace std;

void solve() {
	int n;
	cin >> n;

	vector<int> a(n);
	for (auto &e : a) {
		cin >> e;
	}

	sort(a.begin(), a.end());

	for (auto e: a) {
		cout << e;
	}

}

int main() {

	int t = 1;
	// cin >> t;

	while (t-- > 0) {
		solve();
	}

	return 0;
}