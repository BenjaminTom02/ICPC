#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9+7;

ll gt(ll n){
    ll s = 1;
    for(int i =1; i <= n; ++i) s *= i;
    return s;
}

ll tohop(ll n, ll k){
    return gt(n) / (gt(n-k) * gt(k));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    for(int i =0; i < n; ++i){
        for(int j = 0; j <= i; ++j){
            cout << tohop(i ,j) << " ";
        }
        cout << endl;
    }
}
