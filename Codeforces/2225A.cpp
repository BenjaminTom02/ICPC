#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        ll x, y; cin >> x >> y;
        if(y != 2*x) cout << "YES\n";
        else cout << "NO\n";
    }
}