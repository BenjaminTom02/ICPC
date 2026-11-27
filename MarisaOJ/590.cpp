#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a, ll b){
    return b==0 ? a : gcd(b, a%b);
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    int a[n];
    for(int i=0; i <n; ++i) cin >> a[i];
    ll prefix[n], suffix[n];
    prefix[0] = a[0];
    for(int i=1; i <n; ++i)
    prefix[i] = gcd(prefix[i-1], a[i]);            // tinh gcd tu trai sang phai
    suffix[n-1] = a[n-1];
    for(int i=n-2; i >= 0; --i)
    suffix[i] = gcd(suffix[i+1], a[i]);            // tinh gcd tu phai sang trai
    ll res =0;
    for(int i=0; i<n; ++i){
        ll cgcd;
        if(i==0) cgcd = suffix[1];                 // bỏ a[0]
        else if(i == n-1) cgcd = prefix[n-2];      // bỏ a[n-1]
        else cgcd = gcd(prefix[i-1], suffix[i+1]);
        res = max(res, cgcd);
    }
    cout << res;
}
