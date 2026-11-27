#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

// dem n sao cho: chu so % 3 == i%3
ll powmod(ll a, ll b){
    ll res = 1;
    a %=MOD;
    while(b > 0){
        if(b & 1) res = (res*a)%MOD;
        a = a*a%MOD;
        b >>= 1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    ll n; cin >> n;
    ll dem0= n/3;                                   // i % 3==0
    ll dem1= n - dem0;                              // cac i con lai
    ll ans = powmod(3, dem1) * powmod(4, dem0)%MOD;
    cout << ans;
}
