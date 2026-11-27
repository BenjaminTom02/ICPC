#include <bits/stdc++.h>
using namespace std;

// duong di lon nhat
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n=4;
    int a[n][n], dp[n][n];
    for(int i=0; i<n; ++i)
       for(int j=0; j<n; ++j) cin >> a[i][j];
    dp[0][0] = a[0][0];
    for(int j=1; j < n; ++j) dp[0][j] = dp[0][j-1] + a[0][j];
    for(int i=1; i<n; ++i) dp[i][0] = dp[i-1][0] + a[i][0];
    for(int i=1; i < n; ++i){
        for(int j=1; j <n; ++j) 
           dp[i][j] = a[i][j] + max(dp[i-1][j], dp[i][j-1]);
    }
    cout << dp[n-1][n-1];
}
