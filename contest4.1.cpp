#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int nt(int n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

int main(){
    int n; cin >> n;
    ll s = 1;
    for(int i = 1; i <= n; ++i){
        if(nt(i)) s = (s*i)%mod;
    }
    cout << s;
}