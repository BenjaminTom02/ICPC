#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 250000;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[505], h[505], b[505];
    for(int i = 1; i<=n; ++i) cin >> a[i] >> h[i] >> b[i];
    int dd = MAX;
    ll dp[2][MAX*2+5];
    for (int i = 0; i <= 2 * MAX; ++i) dp[0][i] =-1e18;
    dp[0][dd] = 0;
     for (int i = 1; i <=n; ++i) {
        for (int j = 0; j <= 2*MAX; ++j) dp[i%2][j] = -1e18;
        for (int d = 0; d <= 2 *MAX; ++d) {
            if (dp[(i - 1) % 2][d] == -1e18) continue;
            if (d + a[i] <= 2*MAX)
                dp[i % 2][d + a[i]] = max(dp[i % 2][d + a[i]], dp[(i - 1) % 2][d] + h[i]);
            if (d - a[i] >= 0)
                dp[i % 2][d - a[i]] = max(dp[i % 2][d - a[i]], dp[(i - 1) % 2][d] + b[i]);
        }
    }
    ll ans = 0;
    for (int d = 0; d <= dd; ++d) ans = max(ans, dp[n% 2][d]);
    cout << ans;
}
