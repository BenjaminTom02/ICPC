#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    ll n; cin >> n;
    int dau = 1;
    for(ll i= 2; i <= sqrt(n); ++i){
        if(n % i==0){
            int dem =0;
            while(n % i==0){
                dem++;
                n/=i;
            }
            if(!dau) cout << " * ";
            cout << i << "^" << dem;
            dau = 0;
        }
    }
    if(n > 1){                       // xu li thua so cuoi cung
        if(!dau) cout << " * ";
        cout << n << "^1";
    }
}