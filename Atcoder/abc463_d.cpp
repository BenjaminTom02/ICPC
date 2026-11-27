#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int inf = 1e9;

int n, k;
vector<pair<ll, ll>> cloth;

bool is(ll x){
    int dem = 0;
    ll cuoi = -1e18;
    ll need = x + (x== 0 ? 1 : 0);
    for(int i = 0; i< n; ++i){
        ll l = cloth[i].second;
        ll r = cloth[i].first;
        if(l >= cuoi + need){
            ++dem;
            cuoi = r;
            if(dem >= k) return true;
        }
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    cin >> n >> k;
    cloth.resize(n);
    for(int i = 0; i < n; ++i){
        ll l, r; cin >> l >> r;
        cloth[i] = {r, l};
    }
    sort(cloth.begin(), cloth.end());
    if(!is(0)){
        cout << "-1\n";
        return 0;
    }
    ll l = 0, r= inf, res = 0;
    while(l <= r){
        ll mid = (l+r)/2;
        if(is(mid)){
            res = mid;
            l = mid+1;
        } else r = mid-1;
    }
    cout << res << endl;
}