#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, m; int t;
    cin >> n >> m >> t;
    ll minx = n, miny = m;
    while(t--){
        ll x, y; cin >> x >> y;
        minx = min(minx, x);
        miny = min(miny, y);
    }
    cout << 1ll*minx*miny;
}