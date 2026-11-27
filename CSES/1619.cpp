#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// sweep line
int main(){
    int n; cin >> n;
    vector<pair<ll, ll>> v;      // pair: thgian, trang thai
    for(int i = 0; i < n; ++i){
        ll a, b; cin >> a >> b;
        v.push_back({a, 1});
        v.push_back({b, -1});
    }
    sort(v.begin(), v.end());
    int maxx = 0, now = 0;
    for(auto x : v){
        now += x.second;
        maxx = max(maxx, now);
    }
    cout << maxx;
}