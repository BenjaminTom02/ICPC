#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
using ll = long long;

ll power(ll a, ll b){
    ll res = 1;
    a %= MOD;
    while(b > 0){
        if(b % 2 != 0) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b /= 2;
    }
    return res;
}

int main(){
    ll n; cin >> n;
    cout << power(2, n);
}