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

void solve() {
    int n;
    cin >> n;

    // a triangle can be form when 
    // a + b > c

    // cant when
    // a + b <= c

    // this means that c is the largest among a and b
    // c >= a, b

    /*
        suppose we start at n
        1 1 2 3 5 8 13 21 
    */

    vi a = {1, 1};

    while (true) {
        int v = a[a.size() - 1] + a[a.size() - 2];
        if (v > n) break;
        a.push_back(v);
    }

    cout << a.size() << '\n';
    for (auto e : a) {
        cout << e << ' ';
    }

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
    