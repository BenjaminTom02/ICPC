#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

ll power(ll a, ll b){
    ll res = 1;
    a % MOD;
    while(b > 0){
        if(b % 2 != 0) res = res * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }
    return res;
}

int main(){
    int n; cin >> n;
    while(n--){
        ll a, b; cin >> a >> b;
        cout << power(a, b) % MOD << endl;
    }
}