#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    ll n, m;
    while(cin >> n >> m && (n != 0 || m != 0)){
        vector<ll> a(n);
        for(int i = 0; i < n; ++i) cin >> a[i];
        ll week = (m / 7) * 2, rem = m % 7;
        if(rem == 6) week += 1;
        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());
        ll holi = 0;
        for(ll x : a){
            if(x <= m){
                int dem = x % 7;
                if(dem != 6 && dem != 0) ++holi;
            }
        }
        cout << m - (week + holi) << endl;
    }    
}
