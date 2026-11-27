#include<bits/stdc++.h>
using namespace std;

string ss[3] = {
    "QWERTYUIOP", "ASDFGHJKL", "ZXCVBNM"
};

int main(){
    vector<bool> oil(26, false);
    int dem = 0;
    for(int i = 0; i < 3; ++i){
        string s; cin >> s;
        for(int j = 0; j < s.size(); ++j){
            if(s[j] == '*'){
                char c = ss[i][j];
                int pos = c - 'A';
                if(!oil[pos]){
                    oil[pos] = true;
                    ++dem;
                }
            }
        }
    }
    int q; cin >> q;
    while(q--){
        string s; cin >> s;
        vector<bool> cnt(26, false);
        int hople = 0;
        bool is = false;
        for(auto c : s){
            int pos = c - 'A';
            if(!oil[pos]){
                is = true;
                break;
            }
            else{
                if(!cnt[pos]){
                    cnt[pos] = true;
                    ++hople;
                }
            }
        }
        if(!is && hople == dem) cout << "POSSIBLE\n";
        else cout << "IMPOSSIBLE\n";
    }
}