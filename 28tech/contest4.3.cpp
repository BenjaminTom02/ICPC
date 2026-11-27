#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll is(ll n){
    if(n < 0) return 0;
    ll p = round(cbrt(n));
    return p*p*p == n;
}

int main(){
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        if(is(n)) cout << "28tech\n"; else cout << "29tech\n";
    }
}