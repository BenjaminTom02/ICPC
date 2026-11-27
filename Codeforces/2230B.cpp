#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        int n = s.size();
        vector<int> suffix(n+1, 0);
        for(int i = n-1; i >= 0; --i)
        suffix[i] = suffix[i+1] + (s[i] == '1' || s[i] == '3');
        int maxx = 0, dem2 = 0;
        for(int i = 0; i <= n; ++i){
            int cur = dem2 + suffix[i];
            maxx = max(maxx, cur);
            if(i < n && s[i] == '2') ++dem2;
        }
        cout << n-maxx << endl;
    }
}