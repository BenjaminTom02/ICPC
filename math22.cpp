#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    ll a, b; cin >> a >> b;
    ll x = ceil(sqrt(a));
    ll y = floor(sqrt(b));
    ll ans = (x > y ? 0 : y - x + 1);             // lay so cuoi - so dau + 1
    cout << ans;
}