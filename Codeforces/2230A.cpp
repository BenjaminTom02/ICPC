#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        ll n, a, b; cin >> n >> a >> b;
        ll c = n/3, d = n%3;
        ll ans = b*c;
        if(b >= 3*a) ans = n*a;
        else{
            if(d == 1) ans += min(a, b);
            if(d == 2) ans += min(2*a, b);
        }
        cout << ans << endl;
    }
}