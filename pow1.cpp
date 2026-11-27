#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;
//const int PHI = MOD-1;

ll powmod(ll a, ll b){
    ll c =1; 
    a %= MOD;
    while(b > 0){
        if(b &1) c = (c*a)%MOD;
        a = (a*a)% MOD;
        b >>= 1;
    }
    return c;
}

ll exp(const string& b){
    ll res = 0;
    for(char c : b) res =(res*10+ (c- '0')) % (MOD-1);  // dinh ly fermat nho
    return res;
}

int main(){
    ll a; string b; cin >> a >> b;
    if(b.size() <= 9){
        ll bnum = stoll(b);
        cout << powmod(a, bnum);
    } else{
        ll bmod = exp(b);
        cout << powmod(a, bmod);
    }
}
// nbkoj