#include<bits/stdc++.h>
using namespace std;

int main(){
    int q; cin >> q;
    while(q--){
        int n; cin >> n;
        string s1, s2; cin >> s1 >> s2;
        int d1[100] = {0}, d2[100] = {0};
        for(int i = 0; i < s1.size(); ++i){
            d1[s1[i] - 'a']++;
        }
        for(int i = 0; i < s2.size(); ++i){
            d2[s2[i] - 'a']++;
        }
        bool ok = true;
        for(int i = 0; i < 26; ++i){
            if(d1[i] != d2[i]) ok = false;
        }
        cout << (ok ? "YES\n" : "NO\n");
    }    
}