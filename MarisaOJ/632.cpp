#include <bits/stdc++.h>
using namespace std;
using ll =long long;
const int MOD = 1e9+7;

ll add(ll a, ll b){                               // (a+b)%MOD
    a += b;
    if(a >=MOD) a -= MOD;
    return a;
}

ll mul(ll a, ll b){
    return (a%MOD) * (b%MOD) %MOD;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    ll n; cin >> n;
    ll inv = (MOD+1) /2;                           // nghich dao cua 2 trong modulo
    ll a=0, b=0;
    for(ll l =1; l <= n; l = (n / (n/l)) + 1){
        ll t = n/l;                                // gia tri co dinh
        ll r = n/t;                                // diem cuoi trong l->r
        ll dem = r-l+1;                            // so luong phtu trong l->r
        ll s = mul(mul(l+r, dem), inv);            // (l+r)(r-l+1)/2
        a = add(a, mul(s, mul(t, t)));
        b = add(b, mul(s, t));
    }
    ll ans = mul(add(a, b), inv);                  // a+b/2 % MOD
    cout << ans;
}
