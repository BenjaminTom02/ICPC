#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        ll k = 1, tmp = n;
        for(ll i = 2; i <= sqrt(tmp); ++i){
            if(tmp % i == 0){
                k *= i;
                while(tmp % i == 0) tmp /= i;
            }
        }
        if(tmp > 1) k *= tmp;
        cout << k << endl;
    }
}