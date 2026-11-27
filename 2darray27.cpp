#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a[105][105], dp[105][105];
    for(int i =0; i < n; ++i)
    for(int j =0; j <n; ++j) cin >> a[i][j];
    for(int i =0; i <n; ++i)
    for(int j =0; j <n; ++j) dp[i][j] = -1e9;
    for(int i = 0; i <n; ++i) dp[i][0] = a[i][0];
    for(int j =1; j < n; ++j){
        for(int i=0; i < n; ++i){
            if(dp[i][j-1] != -1e9)
            dp[i][j] = max(dp[i][j], dp[i][j-1] + a[i][j]);
            if(i > 0 && dp[i-1][j-1] != -1e9)
            dp[i][j] = max(dp[i][j], dp[i-1][j-1] + a[i][j]);
            if(i < n-1 && dp[i+1][j-1] != -1e9)
            dp[i][j] = max(dp[i][j], dp[i+1][j-1] + a[i][j]);
        }
    }
    int res= -1e9;
    for(int i = 0; i <n; ++i)
    res = max(res, dp[i][n-1]);
    cout << res;
}