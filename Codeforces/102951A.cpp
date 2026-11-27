#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// binh phuong max cua khoang cach euclid
int main(){
    int n; cin >> n;
    int x[n], y[n];
    for(int i = 0; i < n; ++i) cin >> x[i];
    for(int i = 0; i < n; ++i) cin >> y[i];
    ll ans = 0;
    for(int i = 0; i < n; ++i){
        for(int j = i+1; j < n; ++j){
            int dx = x[i] - x[j];
            int dy = y[i] - y[j];
            ll dist = dx*dx + dy*dy; 
            ans = max(ans, dist);
        }
    }
    cout << ans;
}