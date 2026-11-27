#include<bits/stdc++.h>
using namespace std;

int main(){
    int N; cin >> N;
    int A[105][105], dp[105][105];
    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            cin >> A[i][j];
    for (int j = 1; j <= N; j++)
        dp[1][j] = A[1][j];
    for (int i = 2; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            int best = dp[i-1][j];     
            if (j > 1)
                best = max(best, dp[i-1][j-1]); 
            if (j < N)
                best = max(best, dp[i-1][j+1]);  
            dp[i][j] = A[i][j] + best;
        }
    }
    int ans = 0;
    for (int j = 1; j <= N; j++)
        ans = max(ans, dp[N][j]);
    cout << ans;
}