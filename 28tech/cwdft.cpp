#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main(){
    ll n, m; cin >> n >> m;
    ll minn = LLONG_MAX;
    for(ll a = 1; a <= min(n, (ll)sqrt(m) + 1); ++a){
        ll b = (m + a - 1)/a; 
        if(b <= n) minn = min(minn, a*b);
    }
    if(minn != LLONG_MAX) cout << minn; else cout << -1;
}