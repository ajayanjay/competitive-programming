#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {
  int n, k;
  cin >> n >> k;
  vi a(n);
  for (auto &e  : a) {
    cin >> e;
  }

  vector<bool> vis(101, false);
  for (auto e : a) {
    vis[e] = true;
  }

  int cnt = 0;
  for (int i = 1; i < 101 && k > 0; ++i) {
    if (i > n) break;
    if (!vis[i]) {
      --k;
      ++cnt;
      a[n - cnt] = i;
    }
  }

  sort(a.begin(), a.end());
  cout << a[n - 1];
}



signed main() {
  cin.tie(nullptr)->sync_with_stdio(false);
  int t = 1;
  // cin >> t;

  while(t--) {
    solve();
  }
}