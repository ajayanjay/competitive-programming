#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

int branch(vector<vi> &dp, vi &a, int i, int stock) {
  int n = a.size();

  if (dp[i][stock] != INT_MIN) return dp[i][stock];
  if (i == n - 1) return a[i]; // must sell

  int rem = n - 1 - i;

  int buy = INT_MIN, sell = INT_MIN;
  if (stock < rem) { // can buy
    buy = branch(dp, a, i + 1, stock + 1) - a[i];
  }

  if (stock > 0) { // can sell
    sell = branch(dp, a, i + 1, stock - 1) + a[i];
  }

  dp[i][stock] = max(buy, sell);
  return dp[i][stock];
}

void solve() {
  int n;
  cin >> n;
  
  multiset<int> ms;

  int cost = 0;
  while(n--) {
    int e;
    cin >> e;

    ms.insert(e);
    cost += e;

    if (n % 2 == 1) { // time to buy
      int v = *ms.begin();
      cost -= 2 * v;
      ms.erase(ms.begin());
    }
  } 

  cout << cost;

  // cout << branch(dp, a, 1, 1) - a[0];



  /**
    dp[item][how many item] is O(N^2)

  */
}

void sample() {

  int n = 200000;
  vi a(n);
  for (int i = 1; i <= n; ++i) {
    a[i - 1] = i;
  }

  // test(n, a);

}

signed main() {
  cin.tie(nullptr)->sync_with_stdio(false);
  int t = 1;
  // cin >> t;
  // sample();
  while(t--) {
    solve();
  }
}