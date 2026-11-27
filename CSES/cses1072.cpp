#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// to hop
int main(){
    int n; cin >> n;
    for(ll i = 1; i <= n; ++i){
        ll totalw = (i*i) * (i*i-1) / 2;
        ll attackw = 4 * (i-1) * (i-2);
        cout << totalw - attackw << endl;
    }
}