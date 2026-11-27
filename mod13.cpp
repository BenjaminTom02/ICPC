#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    ll s = 1;
    int dem = 0, m = 2;
    while(dem < n){
        if(nt(m)){
            s = (s*m)%mod;
            ++dem;
        }
        ++m;
    }
    cout << s;
}