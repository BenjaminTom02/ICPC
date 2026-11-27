#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9+7;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n % i ==0) return 0;
    }
    return 1;
}

int lengendre(int n, int p){
    ll res = 0;
    for(ll i = p; i <= n; i *= p){
        res += (n/i);
        res %= mod;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    ll ans = 1;
    for(int i = 1; i <= n; ++i){
        if(nt(i)){
            ll poww = lengendre(n, i);
            ans *= (poww+1);
            ans %= mod;
        }
    }
    cout << ans;
}
