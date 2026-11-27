#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int dp[1001];

int f(int n){
	if (n == 1) return 0;
    if (dp[n] != -1) return dp[n]; 
    int res = f(n - 1);  
    if (n % 2 == 0) res = min(res, f(n/2));
    if (n % 3 == 0) res = min(res, f(n/3));
    if (n % 5 == 0) res = min(res, f(n/5));
    return dp[n] = res + 1; 
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	short t; cin >> t;
	while(t--){
		int n; cin >> n;
		memset(dp, -1, sizeof(dp));
		cout << f(n) << endl;
	}
}
