#include<bits/stdc++.h>
using namespace std;

int main(){
    int k; string s; cin >> k >> s;
    int ans = 0, dem = 1, n = s.size();
    if(k==2){
        string s1 = s, s2 = s;
        int d1 = 0, d2 = 0;
        for(int i = 0; i < n; ++i){
            char n1 = (i % 2 == 0 ? '0' : '1');
            char n2 = (i % 2 == 0 ? '1' : '0');
            if(s1[i] != n1){
                s1[i] = n1;
                ++d1;
            }
            if(s2[i] != n2){
                s2[i] = n2;
                ++d2;
            }
        }
        if(d1 <= d2) cout << d1 << " " << s1;
        else cout << d2 << " " << s2;
        return 0;
    }
    for(int i = 1; i < n; ++i){
        if(s[i] == s[i-1]) ++dem;
        else dem = 1;
        if(dem == k){
            ++ans;
            if(i+1 < n && s[i+1] != s[i]){
                s[i-1] = (s[i-1] == '0' ? '1' : '0');
                dem = 1;
            }
            else{
                s[i] = (s[i] == '0' ? '1' : '0');
                dem = 1;
            }
        }
    }
    cout << ans << " " << s;
}