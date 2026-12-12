#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

int getOne(int e) {
    int cnt = 0;
    int acc = 0;

    int l = log2(e);

    return e ^ (1 << l);
}

void solve() {
    int n, m;
    cin >> n >> m;

    vi s(m);
    for (auto &e : s) {
        cin >> e;
    }

    sort(s.begin(), s.end());

    int i = 2;
    int j = 0;
    vi rs;

    for (int i = 1; i <= n; ++i) {
        int x = lower_bound(s.begin(), s.end(), i) - s.begin();
        if (x < m) {
            if (s[x] != i)
                rs.push_back(i);
        } else {
            rs.push_back(i);
        }
    }

    // 3 5 (11 and 101 resulted in 110)
    // 110 -> return all possible configuration
    // 110 -> 1 & 1

    // 9 -> 8 + 1 (1001) -> no other configuration but (1000, 1)
    // 6 -> 110 -> (101, 11), (100, 10)
    // 7 -> 111 -> (1, 110), (10, 101), (100, 11)
    // 3 -> 11 -> (10, 1)
    // 5 -> 101 -> (100, 1)
    // 10 -> 1010 -> (1000, 10), (1001, 11)
    // 11 -> 1011 -> (1000, 11), (1001, 10), (1010, 1)

    // 14 -> 1100 -> 4 -> 8
    // 17 -> 10001 -> 
    // 20 -> 10100 -> 4 -> 8

    // 14 -> 1110 -> 6 -> 12
    // 13 -> 1101 -> 5 -> 10

    int ans = 0;
    for (auto e : rs) {
        int o = getOne(e);

        // cout << e << ' ' << o << nl;

        ans += o;
        
    }

    cout << (ans * 2) << nl;

    

    // 8 5
    // 1 3 4 5 8
    // 10

    // 5
    // (1,6) (2,4) (2,5) (3,4) (3, 5) 

    /*
        getNum(e):


        for each e in reverse set s:
            cnt += getNum(e)
    */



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