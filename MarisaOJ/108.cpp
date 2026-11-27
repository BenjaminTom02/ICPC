#include <bits/stdc++.h>
using namespace std;
using ll =long long;
const int MOD = 1e9+7;

// tran so
ll mulmod(ll a, ll b, ll mod){
    ll res =0;
    a %= mod;
    while(b > 0){
        if(b % 2 != 0) res = (res+a)%mod;
        a = (a*2)%mod; 
        b >>= 1;                                  // b = b/2
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    ll a, b, c; cin >> a >> b >> c;
    cout << mulmod(a, b, c);
}
