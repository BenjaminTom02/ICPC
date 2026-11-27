#include<iostream>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

int main(){
    int n; cin >> n;
    int dp[n+1] = {0};
    dp[0] = 1;                               // there is only 1 way to throw dice that sum = 0
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= 6 && j <= i; ++j)
        dp[i] = (dp[i] + dp[i-j]) % MOD;      // dp[i] = so cach de tung ra sum = i
    }
    cout << dp[n];
}