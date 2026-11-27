#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// calculate the number of distinct values in the list
int main(){
    int n, dem=0; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    for(int i = 0; i < n; ++i){
        if(i == 0 || a[i] != a[i-1]) ++dem;
    }
    cout << dem;
}