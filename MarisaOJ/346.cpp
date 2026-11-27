#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; ll k; cin >> n>>k;
    ll a[n];
    for(int i= 0; i < n; ++i) cin >> a[i];
    for(int i=0; i < (1<<n); ++i){
        ll sum =0;
        for(int j=0; j < n; ++j){
            if(i & (1<<j)) sum += a[j];
        }
        if(sum==k){
            cout << "YES"; return 0;
        }
    }
    cout << "NO";
}
