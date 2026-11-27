#include<bits/stdc++.h>
using namespace std;
using ll = long long;

bool check(ll giay, vector<ll> &a, ll t){
    ll total = 0;
    for(auto x : a){
        total += (giay / x);
    }
    return total >= t;
}

int main(){
    ll n, t; cin >> n >> t;
    vector<ll> a(n);
    ll minn = 1e9;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        minn = min(minn, a[i]);
    }
    ll l = 1, r = minn*t, ans = r;
    while(l <= r){
        ll mid = (l+r)/2;
        if(check(mid, a, t)){
            ans = mid;
            r = mid-1;
        }
        else l = mid+1;
    }
    cout << ans;
}