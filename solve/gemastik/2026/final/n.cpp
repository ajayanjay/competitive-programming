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

    /*
    
        identifiers -> vector<int> 

        mpr -> 100
        ops -> 200
        blocks -> 300

        "return" -> 0 + 0 -> 0
        "while" -> 0 + 1 -> 1

        "=" -> 100 + 3 -> 103


        "a = b + a ;"
        [1, 203, 2, 201, 1, 305]

        "x = y + x ;"
        [1, 203, 2, 201, 1, 305]
        
    */

    unordered_map<string, short> mp = {
        {"return", 0}, {"while", 1}, {"if", 2}, {"else", 3}, {"for", 4},
        {"+", 5}, {"-", 6}, {"=",7}, {"*",8}, {"/",9}, {"<",9}, {">",10}, {"<=",11}, {">=",12}, {"<<",13}, {">>",14}, {"==",15},
        {"!=",16}, {"(",17}, {")",18}, {"{",19}, {"}",20}, {";",21},
        {"1", 22}, {"2", 23}, {"3", 24}, {"4", 25}, {"5", 26}, {"6", 27},
        {"7", 28}, {"8", 29}, {"9", 30}, {"0", 31}
    };

    map<vector<int>, int> sv;

    int cnt = 0;
    for (int i = 0; i< n ; ++i) {
        int e;
        cin >> e;

        unordered_map<string, short> X; 
        vector<int> identifier;
        int counter = 0;
        for (int j = 0; j < e; ++j) {
            string s;
            cin >> s;

            if (mp.find(s) == mp.end()) { // not found
                if (X.find(s) == X.end()) {
                    ++counter;
                    X[s] = counter;
                }
                identifier.push_back(X[s]);
            } else {
                identifier.push_back(100 + mp[s]);
            }
        }

        if (sv.find(identifier) == sv.end()) {
            sv[identifier] = 1;
        } else {
            cnt += (sv[identifier]++);
        }
    }

    cout << cnt;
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
    