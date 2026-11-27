#include<iostream>
#include <iomanip>
using namespace std;
using ll = long long;
//const int mod = 1e9+7;

ll powmod(ll a, ll b, ll mod){
    ll res = 1;
    a %= mod;
    while(b > 0){
        if(b & 1) res = (res*a)%mod;
        a = (a*a)%mod;
        b >>= 1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int n,m; cin >> n >> m;
    short k; cin >> k;
    ll s = 1;
    for(int i =1; i <=k; ++i) s *= 10;
    cout << powmod(n, m, s);
}