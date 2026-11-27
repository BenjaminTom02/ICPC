#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        ll a[n+1];
        for(int i = 1; i <= n; ++i) cin >> a[i];
        if(n < 3){
            cout << "0\n";
            continue;
        }
        vector<ll> dp(n+1, 0);
        for(int i = 3; i <= n; ++i){
            dp[i] = max(dp[i-1], dp[i-3] + a[i] + a[i-1] + a[i-2]);
        }
        cout << dp[n] << endl;
    }
}