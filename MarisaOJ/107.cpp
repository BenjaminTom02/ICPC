#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
using ll =long long;
const int MOD = 1e9+7;

ll powmod(ll a, ll b){                            // a^b
    ll c=1;
    while(b){
        if(b & 1) c = c*a%MOD;                    // b le thi c=c*a
        a *= a%MOD;
        b >>=1;                                   // b=b/2
    }
    return c;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    int a[n];
    int maxx = 0;
    for(int i=0; i <n; ++i){
        cin >> a[i];
        maxx = max(maxx, a[i]);
    } 
    vector<int> spf(maxx+1);                       // sang uoc ngto min
    for (int i = 2; i <= maxx; ++i) {
        if (!spf[i]) {
            for (int j = i; j <= maxx; j += i)
                if (!spf[j]) spf[j] = i;
        }
    }
    vector<int> best_power(maxx+1, 0);              // so mu max cua so ngto p
    for (int x : a) {
        while (x > 1) {
            int p = spf[x], cnt = 0;
            while (x % p == 0) {
                x /= p;
                ++cnt;
            }
            best_power[p] = max(best_power[p], cnt);
        }
    }
    ll ans = 1;
    for (int p = 2; p <= maxx; ++p) {
        if (best_power[p] > 0) {
            ans = ans * powmod(p, best_power[p]) % MOD;
        }
    }
    cout << ans;
}
