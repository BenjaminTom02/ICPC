#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// a + 2b = x
// 2a + b = y -> giai he pt ra
int main(){
    int t; cin >> t;
    while(t--){
        ll a, b; cin >> a >> b;
        if((a+b) % 3 == 0 && a <= 2*b && b <= 2*a) cout << "YES\n";
        else cout << "NO\n";
    }
}