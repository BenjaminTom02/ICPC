#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int dem = 1;
        for(int i = 1; i < s.size(); ++i){
            if(s[i] != s[i-1]) ++dem;
        }
        int ans = dem;
        for(int i = 1; i < s.size()-1; ++i){
            int mea = 0;
            if(s[i] != s[i-1] && s[i] != s[i+1]){
                if(s[i-1] == s[i+1]) mea = -2;
                else mea = -1;
            }
            ans = min(ans, dem + mea);
        }
        cout << ans << endl;
    }
}
