#include<bits/stdc++.h>
using ll = long long;
using namespace std;
const int MOD = 1e9+7;

// nCk = n! / k!(n-k)!
// Pascal formula: C(n,k) = C(n-1, k-1) + C(n-1, k) and C(n, 0) = C(n, n) = 1
ll c[1001][1001];
int main(){
    for(int i = 0; i <= 1000; ++i){
        c[i][0] = 1;
        c[i][i] = 1;
        for(int k=1; k < i; ++k)
        c[i][k] = (c[i-1][k-1] + c[i-1][k]) %MOD;
    }
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        cout << c[n][k] % MOD << endl;
    }
}