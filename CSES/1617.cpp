#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

// n = 3 thi co 2^n hoan vi
int main(){
    int n; cin >> n;
    ll res = 1;
    for(int i = 1; i <= n; ++i)
    res = (res*2)%MOD;
    cout << res;
}