#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll lcm(ll a, ll b) {
    return a / __gcd(a, b) * b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll x, y, z;
    int n; 
    cin >> x >> y >> z >> n;
    ll L = lcm(x, lcm(y, z));
    ll minn = 1;
    for (int i = 1; i < n; ++i) minn *= 10;
    ll maxn = minn * 10 - 1;                
    ll k = (minn + L - 1) / L;
    ll res = k * L;
    cout << (res > maxn ? -1 : res);
}
