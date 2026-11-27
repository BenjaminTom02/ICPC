#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;
const int MAXD = 30;
const int MAX = 2*MAXD+1;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        string s; int k; cin >> s >> k;
        int n = s.size();
        int dp[4][4][MAX];
        int nedp[4][4][MAX];
        for(int c1 = 0; c1 < 4; ++c1)
        for(int c2 = 0; c2 < 4; ++c2)
            for(int d = 0; d < MAX; ++d)
                dp[c1][c2][d] = INF;
        dp[3][3][MAXD] = 0;
        for (int i = 0; i < n; ++i) {
        int orig_c;
        if (s[i] == 'A') orig_c = 0;
        else if (s[i] == 'B') orig_c = 1;
        else if (s[i] == 'C') orig_c = 2;
        else orig_c = 3;
        int orig_forms = (i >= 2 && s[i-2] == 'A' && s[i-1] == 'B' && s[i] == 'C') ? 1 : 0;
        for (int c1 = 0; c1 < 4; ++c1)
            for (int c2 = 0; c2 < 4; ++c2)
                for (int d = 0; d < MAX; ++d)
                    nedp[c1][c2][d] = INF;
        for (int c1 = 0; c1 < 4; ++c1) {
            for (int c2 = 0; c2 < 4; ++c2) {
                for (int d = 0; d < MAX; ++d) {
                    if (dp[c1][c2][d] == INF) continue; 
                    for (int c3 = 0; c3 < 4; ++c3) {
                        int cost = 0;
                        if (c3 == 3) {
                            if (orig_c != 3) cost = 1; 
                        } else {
                            if (c3 != orig_c) cost = 1; 
                        }
                        int new_forms = (c1 == 0 && c2 == 1 && c3 == 2) ? 1 : 0;
                        int new_d = d + new_forms - orig_forms;
                        if (new_d >= 0 && new_d < MAX) {
                            nedp[c2][c3][new_d] = min(nedp[c2][c3][new_d], dp[c1][c2][d] + cost);
                        }
                    }
                }
            }
        }
        for (int c1 = 0; c1 < 4; ++c1)
            for (int c2 = 0; c2 < 4; ++c2)
                for (int d = 0; d < MAX; ++d)
                    dp[c1][c2][d] = nedp[c1][c2][d];
        }
        int target_d = MAXD+k;
        int ans = INF;
        if (target_d >= 0 && target_d < MAX) {
            for (int c1 = 0; c1 < 4; ++c1) {
                for (int c2 = 0; c2 < 4; ++c2) {
                    ans = min(ans, dp[c1][c2][target_d]);
                }
            }
        }
        if (ans == INF) cout << "-1\n";
        else cout << ans << endl;
    }
}