#include<bits/stdc++.h>
using namespace std;
const int MOD =1e9+7;
using ll = long long;

ll powmod(ll a, ll b){
    ll res = 1;
    a %= MOD;
    while(b != 0){
        if(b & 1) res = res*a%MOD;
        a = a*a%MOD;
        b >>= 1;
    }
    return res;
}

ll inv(ll x){
    return powmod(x, MOD-2);
}

int main(){
    long long n, k; cin >> n >> k;
    if(k > n-k+1){
        cout << 0;
        return 0;
    }
    ll m = n-k+1;
    ll res = 1;
    for(int i = 1; i <= k; ++i){
        res = res * ((m-i+1)%MOD)%MOD;
        res = res * inv(i) % MOD;
    }
    cout << res;
}

// vnoi