#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;   

int get(int tt, char c){
    string s = "2025";
    string ss = s.substr(0, tt)+c;
    for(int i = min((int)ss.size(), 3); i > 0; --i)
    if(ss.substr(ss.size()-i) == s.substr(0, i)) return i;
    return 0;
}

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int ca = MAX;
        string a = "2026";
        for(int i = 0; i<= n-4; ++i){
            int d = 0;
            for(int j = 0; j<4; ++j)
            if(s[i+j] != a[j]) ++d;
            ca = min(ca, d);
        }
        vector<vector<int>> dp(n+1, vector<int>(4,MAX));
        dp[0][0] = 0;
        vector<char> v = {'0', '2', '5', '6'};
        for(int i=0; i <n; ++i){
            for(int j=0; j <4; ++j){
                if(dp[i][j]==MAX) continue;
                for(auto c : v){
                    if(j==3 && c=='5') continue;
                    int jj = get(j, c);
                    int gia = (s[i]==c ? 0 : 1);
                    dp[i+1][jj] = min(dp[i+1][jj], dp[i][j]+gia);
                }
            }
        }
        int cb = MAX;
        for(int j=0; j<4; ++j) cb = min(cb, dp[n][j]);
        cout << min(ca, cb) << endl;
    }
}
