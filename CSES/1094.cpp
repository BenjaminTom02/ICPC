#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n,dem=0; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 1; i < n; ++i){
        if(a[i] < a[i-1]){
            dem += (a[i-1] - a[i]);
            a[i] = a[i-1];
        }
    }
    cout << dem;
}