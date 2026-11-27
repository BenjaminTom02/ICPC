#include<bits/stdc++.h>
using namespace std;
using ll = long long;
typedef pair<ll, string> Num;
const int MAX = 300005;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll n, x; cin >> n >> x;
        vector<ll> a(n);
        map<ll, ll> sum;
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            ll g = gcd(a[i], x);
            sum[g] += a[i];
        }
        vector<ll> uoc;
        for(ll i = 1; i <= sqrt(x); ++i){
            if(x % i == 0){
                uoc.push_back(i);
                if(i != x/i) uoc.push_back(x/i);
            }
        }
        sort(uoc.begin(), uoc.end(), greater<ll>());
        map<ll, bool> ok;
        ok[x] = true;
        ll res = 0;
        for(auto o : uoc){
            if(!ok[o]) continue;
            if(o > 1){
                ll cur = 0;
                for(auto pair : sum){
                    ll g = pair.first;       
                    ll suma = pair.second;
                    if(g % o == 0) cur += suma;
                }
                res = max(res, cur);
            }
            for(auto pair : sum){
                ll g = pair.first;
                ll tiep = gcd(o, g);
                if(tiep > 1) ok[tiep] = true;
            }
        }
        cout << res << endl;
    }
}
