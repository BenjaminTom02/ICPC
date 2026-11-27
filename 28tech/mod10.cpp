#include<iostream>
#include <iomanip>
using namespace std;
using ll = long long;
const int mod = 1e9+7;

ll powmod(ll a, ll b){
    ll res = 1;
    a %= mod;
    while(b > 0){
        if(b & 1) res = (res*a)%mod;
        a = (a*a)%mod;
        b >>= 1;
    }
    return res;
}

// 1^1 + 2^2 + 3^3 +...+ n^n
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    ll s= 0;
    for(int i = 1; i <= n; ++i){
        s += powmod(i, i);
        s %= mod;
    }
    cout << s;
}