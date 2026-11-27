#include<bits/stdc++.h>

using namespace std;
using ll = long long;

ll rev(ll n){
    ll m = 0;
    while(n > 0){
        m = m*10 + n%10;
        n/=10;
    }
    return m;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    ll n; cin >> n;
    cout << rev(n);
}