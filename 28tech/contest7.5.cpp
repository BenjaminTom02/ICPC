#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

ll nt(ll n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i == 0) return 0;
    }
    return 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    map<ll, int> cnt;
    for(auto x : a)
    if(nt(x)) cnt[x]++;
    for(auto x : cnt)
    cout << x.first << " " << x.second << endl;
}