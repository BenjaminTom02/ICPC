#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int len(ll x){
    return to_string(x).size();
}

int main(){
    int n; ll m; cin >> n >> m;
    ll a[n];
    for(int i=0; i <n; ++i) cin >> a[i];
    ll mu[11];
    mu[0] = 1%m;
    for(int i = 1; i<= 10; i++) mu[i] = (mu[i-1] *10)%m;
    vector<unordered_map<ll, ll>> dem(11);
    for(auto x : a){
        int dai = len(x);
        ll r = x%m;
        dem[dai][r]++;
    }
    ll res =0;
    for(auto x : a){
        ll xi = x%m;
        for(int i=1; i <=10; ++i){
            ll e = (m -(xi *mu[i])% m)%m;
            if(dem[i].count(e)) res += dem[i][e];
        }
    }
    cout << res;
}
