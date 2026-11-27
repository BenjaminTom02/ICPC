#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

// gcd va lcm
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int u, v;cin >> u >> v;
    if (v % u != 0) {
        cout << 0 << '\n';
        return 0;
    }
    int k = v / u, res = 0;
    for (int a = 1; 1LL * a * a <= k; ++a) {
        if (k % a == 0) {
            int b = k / a;
            if (__gcd(a, b) == 1) {
                if (a == b) res += 1;
                else res += 2;
            }
        }
    }
    cout << res << '\n';
}
