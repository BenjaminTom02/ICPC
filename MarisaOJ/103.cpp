#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    ll l ,r; cin >> l >> r;
    vector<bool> prime(r-l+1, true);
    for(ll i=2; i*i <= r; ++i){
        ll dau = max(i*i, ((l+i-1)/i)*i);          // tim tat ca cac boi cua i
        for(ll j =dau; j<=r; j+=i)
        prime[j-l] = false;
    }
    for(ll i=max(2ll, l); i<=r; ++i)               // tranh in ra 1 vi 1 ko phai so ngto
    if(prime[i-l]) cout << i << " ";
}
