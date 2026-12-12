#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define int ll
#define vi vector<int>
#define nl '\n'

void solve() {

    int n;
    cin >> n;

    vi a;
    while (n > 0) {
        a.push_back(n & 1);
        n >>= 1;
    }    

    vi b(a);
    int sz = b.size();
    int x = 1;
    int val = 0;
    for (int i = 0; i < sz - 1; ++i) {
        if (!b[i])
            val += x;
        x <<= 1;
    }

    if (val <= 0) val = 1;

    cout << val;




    // xor preserves different bits
    // and preserves same ones

    // 100000
    // 011111
    // 100001
    // 011110 -> 111111 + 0
    // 011111 -> 111110 + 1

    // 111011
    // 000100 -> 111111 + 0
    // 011111 -> 100100 + 011011 = 111011
    // 11
    // 10 -> 01 + 10 = 11
    // 01 -> 10 + 1 = 11

    // okay almost anything works.
    // we need to find the smalles one, that switches all

    // strategy is naive
    // flip the bit.
    // 101001010
    // 010110101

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