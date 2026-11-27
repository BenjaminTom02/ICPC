#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool solve(){
    int n; cin >> n;
    ll minn;
    bool is = true;
    for(int i = 0; i < n; ++i){
        ll x; cin >> x;
        if(i == 0) minn = x;
        else{
            if(x >= 2*minn) is = false;
            minn = min(minn, x);
        }
    }
    return is;
}

int main(){
    int t; cin >> t;
    while(t--){
        cout << (solve() ? "YES\n" : "NO\n");
    }
}