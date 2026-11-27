#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    ll a, b; cin >> a >> b;
    for(ll i = ceil(sqrt(a)); i <= floor(sqrt(b)); ++i)
    cout << i*i << " ";
}