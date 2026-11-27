#include <bits/stdc++.h>
const int MOD = 1e9+7;
using ll = long long;
using namespace std;

ll dem(ll n, ll p){
    ll count = 0;
    while (n) {
        count += n / p;
        n /= p;
    }
    return count;
}

ll mod_pow(ll a, ll b) {
    ll res = 1;
    a %= MOD;
    while (b) {
        if (b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }
    return res;
}

ll cuu(ll p, ll e){
    if (p == 1) return (e + 1) % MOD;
    ll n = (mod_pow(p, e + 1) - 1 + MOD) % MOD;
    ll d = (p - 1 + MOD) % MOD;
    ll id = mod_pow(d, MOD - 2);
    return (n * id) % MOD;
}

int main(){
    long n, d = 1, s = 1, m = 1; cin >> n;
    vector<ll> primes;
    vector<bool> is_prime(n+1, true);
    for (ll i = 2; i <= n; ++i) {
        if (is_prime[i]) {
            primes.push_back(i);
            for (ll j = i*i; j <= n; j += i)
                is_prime[j] = false;
        }
    }
    for (auto p : primes) {
        ll exp = dem(n, p);
        d = (d * (exp + 1)) % MOD;
        s = (s * cuu(p, exp)) % MOD;
    }
    cout << d << endl << s;
}
