#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll gcd(ll a, ll b){
    if(b==0) return a;
    return gcd(b, a%b);
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, x, y; cin >> n >> x >> y;
    vector<ll> a(n);
    for(int i = 0;i < n; ++i) cin >> a[i];
    ll d = y-x;
    ll wmax = 1e18, wmin = 0;
    for(int i = 0;i <n; ++i){
        wmin = max(wmin, x*a[i]);
        wmax = min(wmax, y*a[i]);
    }
    if(wmin > wmax) return cout << -1, 0;
    ll r = (x*a[0]) % d;
    for(int i = 1; i < n; ++i)
    if((x * a[i]) % d != r) return cout << -1, 0;
    if(wmax < r) return cout << -1, 0;
    ll k = (wmax - r)/d;
    ll w1 = r+k*d;
    if(w1 < wmin) return cout << -1, 0;
    ll sum = 0;
    for(int i =0; i <n; ++i)
    sum += (w1 - x*a[i])/d;
    cout << sum;
}
