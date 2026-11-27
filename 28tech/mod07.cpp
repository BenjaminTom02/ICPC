#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;

ll powmod(ll a, ll b){
    ll res = 1;
    a %= MOD;
    while(b != 0){
        if(b % 2 == 1){       // neu bit cuoi cung cua n la bit 1
            res *= (a % MOD);
            res %= MOD;
        }
        b /= 2;
        a *= (a % MOD);
        a %= MOD;
    }
    return res;
}

int main() {
	ll a, b; cin >> a >> b;
    cout << powmod(a, b);
}