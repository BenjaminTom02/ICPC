#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(NULL);
    // freopen("fi.inp", "r", stdin);
    // freopen("fo.out", "w", stdout);
    ll x, y; cin >> x >> y;
    ll a = (y-1) / __gcd(y-1, x-1);
    ll b = (y*(x-1)) / __gcd(y-1, x-1);
    cout << a + b;
}