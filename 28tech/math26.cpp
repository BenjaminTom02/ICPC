#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

bool nt(ll n){
    if(n < 2) return false;
    for(ll i = 2; i * i <= n; ++i){
        if(n % i == 0) return false;
    }
    return true;
}

bool isPerfect(ll n){
    for(ll p = 2; p <= 33; ++p){
        ll val = (1LL << p) - 1;        
        if(nt(p) && nt(val)){
            ll hh = val * (1LL << (p-1)); 
            if(hh == n) return true;
        }
    }
    return false;
}

int main(){
    ll n;cin >> n;
    cout << (isPerfect(n) ? "YES" : "NO");
}
