#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7; 

void solve() {
    ll n, k; cin >> n >> k;
    cout << 2 * (k-1) + (ll)pow(2, n-k+1) << endl;
}

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // #ifndef ONLINE_JUDGE    
    // freopen("fi.inp", "r", stdin);
    // freopen("fo.out", "w", stdout);
    // #endif
    int t;
    // t = 1;
    cin >> t;
    while(t--) solve();
}