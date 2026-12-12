#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

int getMid(vi & a) {

  sort(a.begin(), a.end());
  // a.erase(unique(a.begin(), a.end()), a.end());

  int n = a.size();

  int l, r;
  bool f = false;
  if (n % 2 == 0) { // genap, l = r beda
    l = (n - 1) / 2;
    r = l + 1;

    if (abs(a[l] - a[r]) > 1) {
      return a[l] + 1;
    }

  } else {
    l = r = n / 2;
  }

  while (!f && l >= 0 && r < n) {
    if (l - 1 >= 0 && a[l] - a[l - 1] > 1) {
      return a[l] - 1;
    }

    if (r + 1 < n && a[r + 1] - a[r] > 1) {
      return a[r] + 1;
    }

    --l, ++r;
  }

  return a[0] - 1;
}

void solve() {
  int n;
  cin >> n;

  vi xs(n), ys(n);

  vector<pair<int, int>> p(n);
  for (int i = 0; i < n; ++i) {
    int x, y;
    cin >> x >> y;

    xs[i] = x;
    ys[i] = y;

    p[i] = {x, y};
  }

  int x = getMid(xs);
  int y = getMid(ys);

  auto f = [&](int xt, int yt) {
    if (xt > x && yt > y) return 1;
    else if (xt < x && yt > y) return 2;
    else if (xt < x && yt < y) return 3;
    else if (xt > x && yt < y) return 4;
    else return -1;
  };

  int k1 = 0, k2 = 0, k3 = 0, k4 = 0;
  for (auto &ps : p) {
    int xt = ps.first;
    int yt = ps.second;

    int c = f(xt , yt);

    if (c == 1) k1++;
    else if (c == 2) k2++;
    else if (c == 3) k3++;
    else if (c == 4) k4++;
    else {
      cout << "FAILED" << nl;
      cout << x << ' ' << y << ':' << xt << ' ' << yt << nl;
      return;
    }
  }

  int a = k1 + k2;
  int b = k3 + k4;
  int c = k2 + k3;
  int d = k1 + k4;

  int mx = INT_MIN;
  mx = max(mx, a);
  mx = max(mx, b);
  mx = max(mx, c);
  mx = max(mx, d);

  cout << mx;
}



signed main() {
  cin.tie(nullptr)->sync_with_stdio(false);
  int t = 1;
  // cin >> t;

  while(t--) {
    solve();
  }
}