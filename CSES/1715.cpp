#include<bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
const int MAX = 1e6+5;
using ll = long long;

ll fact[MAX], invfact[MAX];
ll poww(ll a, ll b){
    ll res = 1;
    a %= MOD;
    while(b > 0){
        if(b % 2 != 0) res = (res*a) % MOD;
        a = (a*a) % MOD;
        b /= 2;
    }
    return res;
}

void pre(){
    fact[0] = 1;
    for(int i = 1; i < MAX; ++i) fact[i] = (fact[i-1] * i) %MOD;
    invfact[MAX-1] = poww(fact[MAX-1], MOD-2);
    for(int i = MAX-2; i >= 0; --i){
        invfact[i] = (invfact[i+1] * (i+1)) %MOD;
    }
}

int main(){
    pre();
    string s; cin >> s;
    int n = s.size();
    int cnt[26] = {0};
    for(char c : s) cnt[c - 'a']++;
    ll ans = fact[n];
    for(int i = 0; i < 26; ++i)
        if(cnt[i] > 0) ans = (ans * invfact[cnt[i]]) % MOD;             
    cout << ans;
}