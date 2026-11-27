#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

ll giaithua(ll n){
    if(n == 0 || n == 1) return 1;
    return n * giaithua(n-1);
}

int main(){
    int q; cin >> q;
    while(q--){
        int n, k; cin >> n >> k;
        cout << (giaithua(n) / (giaithua(k) * giaithua(n-k))) % MOD << endl;
    }
} 