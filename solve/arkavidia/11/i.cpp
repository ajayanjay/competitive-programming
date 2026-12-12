#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {
  int n, m, k;
  cin >> n >> m >> k;

  /*
    - 0 <= cij <= n * m
    

    awal mula matrix = all cij = 1

  */

  int mx = (n * (m - 1)) + (m * (n - 1));
  if (k > mx) {
    cout << "TIDAK";
    return;
  } else {
    cout << "YA" << nl;
  }

  vector<vi> c(n, vi(m, 1));
  for (int i = 0; k > 0 && i < n; ++i) {
    for (int j = m - 1; k > 0 && j >= 1; --j) {
      c[i][0]++;
      c[i][j] = 0;
      --k;
    }
  }

  for (int i = n - 1; k > 0 && i >= 1; --i) {
    while (k > 0 && c[i][0] > 0) {
      --k;
      c[0][0]++;
      c[i][0]--;
    }
  }

  for (auto & x : c) {
    for (auto & e : x) {
      cout << e << ' ';
    }
    cout << nl;
  }
}



signed main() {
  cin.tie(nullptr)->sync_with_stdio(false);
  int t = 1;
  // cin >> t;

  while(t--) {
    solve();
  }
}