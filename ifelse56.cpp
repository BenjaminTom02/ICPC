#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool is(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i)
    if(n % i==0) return 0;
    return 1;
}

int main(){
    ll x, y, z; cin >> x >> y >> z;
    cout << (x == y && y == z ? "28tech" : "29tech") << "\n";
    cout << ((x % 2 == y % 2) ? "28tech" : "29tech") << "\n";
    ll mx = max({x, y, z});
    cout << (mx % 3 == 0 ? "28tech" : "29tech") << "\n";
    ll mn = min({x, y, z});
    ll mid = x + y + z - mx - mn;
    cout << ((mn + mid < mx) ? "28tech" : "29tech") << "\n";
    ll product = x * 1LL * y * z;
    int last = abs(product % 10);
    cout << (is(last) ? "28tech" : "29tech") << "\n";
    cout << ((x != y && x != z && y != z) ? "28tech" : "29tech") << "\n";
    cout << ((x % 2 == y % 2 && y % 2 == z % 2) ? "28tech" : "29tech") << "\n";
    cout << (((mx + mn) % 3 == 0 || (mx + mn) % 5 == 0) ? "28tech" : "29tech") << "\n";
    cout << ((abs(x - y) == abs(y - z)) ? "28tech" : "29tech") << "\n";
    cout << ((x * 1LL * y > z * 1LL * z) ? "28tech" : "29tech") << "\n";
}