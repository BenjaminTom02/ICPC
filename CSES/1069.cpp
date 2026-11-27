#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    int dem = 1, ans = 1;
    for(int i =1; i < s.size(); ++i){
        if(s[i] == s[i-1]) ++dem;
        else dem = 1;
        ans = max(ans, dem);
    }
    cout << ans;
}