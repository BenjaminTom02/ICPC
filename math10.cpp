#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short t; cin >> t;
    ll ans = 1;
    while(t--){
        int p, e; cin >> p >> e;
        ans = (ans * ((e + 1) % mod)) %mod;
    }
    cout << ans;
}