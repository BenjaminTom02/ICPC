#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 28282828;
const int MAX = 1055;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll dp[MAX][MAX];
int a[MAX][MAX];
int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    for(int i =1; i <= n; ++i)
    for(int j=1; j <=m; ++j) cin >> a[i][j];
    if(a[1][1]==0) return cout << 0, 0;
    dp[1][1] = 1;
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <= m; ++j){
            if(a[i][j] == 0){
                dp[i][j] = 0;
                continue;
            }
            if (i > 1) dp[i][j] = (dp[i][j] + dp[i-1][j]) % MOD;
            if (j > 1) dp[i][j] = (dp[i][j] + dp[i][j-1]) % MOD;
            if (i > 1 && j > 1) dp[i][j] = (dp[i][j] +dp[i-1][j-1]) % MOD;
        }
    }
    cout << dp[n][m]% MOD;
}
