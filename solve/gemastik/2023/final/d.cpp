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
    int n, k;
    cin >> n >> k;

    /*
    
        ans = besar tree - n
        
        besar tree:
            a1
            a2 c2.. ck
            a3 c2 .. ck
            an .. ck

        gema
        l1 r1
        l2 r2
        l3 r3
        r4 r5

        n: 2, k: 5
        5 + 0 = 5

        gema
        l1 r2 r3 r4 r5
        r1 r2 r3 r4 r5

        5 + 4 = 9
    */   

    // k + (k - 1) * n - 1

    cout << k + (k - 1) * (n - 1);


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
    