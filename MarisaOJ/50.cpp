#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    int dem[26] = {0};
    for(int i= 0; i< s.size(); ++i){
        if(s[i] >= 'a' && s[i] <= 'z') dem[s[i] - 'a']++;   // s[i] - 'a': chuyen tu char sang int
    }
    for(int i=0;i < 26; ++i) cout << dem[i] << " ";
}
