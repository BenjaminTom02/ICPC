#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

ll dep(ll n){
    if(n == 0) return 1;
    while(n > 0){
        int m = n%10;
        if(m != 0 and m != 2 and m != 6 and m!= 8) return 0;
        n/=10;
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
    vector<ll> tt;
    for(auto x : a){
        if(dep(x)){
            if(cnt[x] == 0) tt.push_back(x);
            cnt[x]++;
        }
    }
    for(auto x : tt)
    cout << x << " " << cnt[x] << endl;
}