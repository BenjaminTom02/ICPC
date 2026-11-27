#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// g = 0 vi gcd(x, 0) = x, for <= 100 vi ans luon luon la so ngto
ll gcd(ll a, ll b){
    while(b != 0){
        a %= b;
        swap(a, b);
    }
    return a;
}

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        ll a[n];
        ll g = 0;
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            g = gcd(g, a[i]);
        } 
        ll ans = -1;
        for(ll x = 2; x <= 100; ++x){
            if(gcd(x, g) == 1){
                ans = x;
                break;
            }
        }
        cout << ans << endl;
    }
}