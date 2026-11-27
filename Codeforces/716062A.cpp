#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; ll s; cin >> n >> s;
    vector<ll> w(n);
    for(int i = 0; i < n; ++i) cin >> w[i];
    sort(w.begin(), w.end());
    auto is = [&](ll j) -> bool{
        if(j == 1) return 1;
        if(s == 1) return 0;
        ll can = 1;
        int dem1 = 0, dem2 = 0;
        for(int i = 0; i < j-2; ++i){
            can += w[i] / 3;
            if(w[i] % 3 == 1) ++dem1;
            else if(w[i] % 3 == 2) ++dem2;
        }
        can += dem2;
        if(dem1 > dem2){
            int rem = dem1 - dem2;
            can += (rem+1)/2;
        }
        return can <= s-1;
    };
    int l = 1, r = n, ans = 1;
    while(l <= r){
        int mid = (l+r)/2;
        if(is(mid)){
            ans = mid;
            l = mid+1;
        }
        else r = mid-1;
    }
    cout << ans;
}
