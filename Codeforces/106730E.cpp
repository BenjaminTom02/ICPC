#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int n; cin >> n;
    vector<ll> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    ll ans = 1, maxx = -1e9;
    for(int i = 0; i < n; ++i){
        ans = a[i] * (n-i);
        maxx = max(maxx, ans);
    }
    cout << maxx;
}