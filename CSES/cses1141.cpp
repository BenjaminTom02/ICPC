#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    ll l = 0, ans = 0;
    map<ll, ll> mp;
    for(ll r = 0; r < n; ++r){
        if(mp.count(a[r]) && mp[a[r]] >= l) l = mp[a[r]] + 1;
        mp[a[r]] = r;
        ans = max(ans, r-l+1);
    }
    cout << ans << endl;
}