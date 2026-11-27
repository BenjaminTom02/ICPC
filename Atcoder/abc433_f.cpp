#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int len(ll x){
    return to_string(x).size();
}
ll powmod(ll a, ll b){
    ll c =1%MOD;
    while(b){
        if(b &1) c = c*a%MOD;
        a = a*a%MOD;
        b >>=1;
    }
    return c;
}

int main(){
    string s; cin >> s;
    int n=s.size();
    vector<ll> f(n+1), fi(n+1);
    f[0] = 1;
    for(int i =1; i <= n; ++i) f[i] = f[i-1] *i%MOD;
    fi[n] = powmod(f[n], MOD-2);
    for(int i=n; i >=1; --i) fi[i-1] = fi[i]*i%MOD;
    auto C = [&](int n, int k)->ll{
        if(k <0 || k >n) return 0;
        return f[n]* fi[k]%MOD *fi[n-k] %MOD;
    };
    ll ans= 0;
    for(int i=0; i <=8; ++i){
        char cd = char('0' + i);
        char ci = char('0' +i+1);
        vector<int> pref(n+1, 0);
        for(int j= 0; j< n; ++j)
        pref[j+ 1] = pref[j] + (s[j] == ci);
        int total= pref[n];
        int d= 0;
        for(int k = 0;k< n; ++k) {
            if(s[k] == cd){
                ++d; 
                int b = total - pref[k+ 1]; 
                if(b <= 0) continue;
                ans += C(d+ b - 1, d);
                if(ans >= MOD) ans -= MOD;
            }
        }
    }
    cout << ans%MOD;
}
