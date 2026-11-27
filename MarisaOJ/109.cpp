#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// binpow
ll mulmod(ll a, ll b, ll mod) {                           // (a*b)%mod
    ll result = 0;
    a %= mod;
    while (b > 0) {
        if (b % 2 == 1) result = (result + a) % mod;
        a = (a * 2) % mod;
        b >>= 1;
    }
    return result;
}

ll powmod(ll a, ll b, ll mod) {                           // (a^b)%mod
    ll result = 1;
    a %= mod;
    while (b > 0) {
        if (b % 2 == 1) result = mulmod(result, a, mod);
        a = mulmod(a, a, mod);
        b >>= 1;
    }
    return result;
}

int main() {
    ll a, b, c;
    cin >> a >> b >> c;
    cout << powmod(a, b, c) << '\n';
    return 0;
}
