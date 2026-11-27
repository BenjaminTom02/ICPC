#include <bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    ll a, b, c, d; cin >> a >> b >> c >> d;
    ll l = max(a, c), r = min(b, d);
    if(l > r) cout << 0;
    else cout << r-l+1;
}
