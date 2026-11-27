#include <bits/stdc++.h>
using namespace std;

bool is(string &s){
    for(int i =1; i < s.size(); ++i)
        if(s[i] == s[i-1]) return false;
    return true;
}

int main(){
    int n; cin >> n;
    string s; cin >> s;
    int maxlen = 0;
    for(char c1 = 'a'; c1 <= 'z'; c1++){
        for(char c2 = c1+1; c2 <= 'z'; c2++){
            string fil= "";
            for(char c : s)
                if(c == c1 || c == c2) fil += c;
            if(fil.size() >= 2 && is(fil)) {
                maxlen = max(maxlen, (int)fil.size());
            }
        }
    }
    cout << maxlen;
}
