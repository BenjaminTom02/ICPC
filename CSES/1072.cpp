#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// tong so cach dat 2 quan ma tren k*k: k^2(k^2 - 1) / 2
// so cach dat 2 quan ma an nhau: 4(k - 1)(k - 2) 
int main(){
    int n; cin >> n;
    for(int i = 1; i <= n; ++i){
        ll ways = (1ll*i*i*(1ll*i*i - 1))/2;
        ll attack = 4*(i-1)*(i-2);
        cout << ways - attack << endl;
    }
}