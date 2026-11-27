#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, is = 0; ll k; cin >> n >> k;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    int l = 0, r = n-1;
    while(l < r){
        ll s = a[l] + a[r];
        if(s == k){
            is = 1;
            break;
        } 
        if(s < k) ++l;
        else --r;
    }
    cout << (is ? "YES" : "NO");
}
