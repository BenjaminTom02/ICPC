#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll n, m; cin >> n >> m;
        ll c[n];
        ll cmin = 1e18;
        for(int i = 0; i < n; ++i){
            cin >> c[i];
            cmin = min(cmin, c[i]);
        }
        ll maxi = min(cmin, m/n);
        ll l = 0, r = 1e9, ans = r;
        while(l <= r){
            ll mid = (l+r)/2;
            ll cur = 0;
            for(int i = 0; i < n; ++i)
            cur += min(c[i], mid);
            if(cur >= m){
                ans = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        cout << ans - maxi << endl;
    }
}
