#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// prefix sum + sort
int main(){
    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        int a[n][m];
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < m; ++j) cin >> a[i][j];
        }
        ll ans = 0;
        for(int j = 0; j < m; ++j){
            int b[n];
            for(int i = 0; i < n; ++i) b[i] = a[i][j];
            sort(b, b+n);
            ll pref = 0;
            for(int i = 0; i < n; ++i){
                ans += 1ll * b[i]*i - pref;
                pref += b[i];
            }
        }
        cout << ans << endl;
    }
}