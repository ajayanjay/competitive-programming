#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define vll vector<ll>

bool check(string &s, int target) {
    
    /*
        6..9 -> x6:x6
        
        2..5 -> x2:22

        1 -> 11:11
        0 -> 0x:0x, or x0:x0, fuck. wait nvm it's better to prioritize 0x:0x lol
    
    */

}

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    sort(s.begin(), s.end());

    int l = 0;
    int r = n / 4;

    int ans = 0;
    while (l <= r) {
        int m = l + (r - l) / 2;

        if (check(s, m)) {
            l = m  + 1;
            ans = m;
        } else {
            r = m - 1;
        }
    }   

    cout << ans;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();

        // if (solve()) cout << "YES\n";
        // else cout << "NO\n";
    }
}