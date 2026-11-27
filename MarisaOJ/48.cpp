#include <bits/stdc++.h>
using namespace std;

// dem xau con
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s, t; cin >> s>>t;
    int d=0;
    for(int i=0; i <=s.size() - t.size(); ++i){
        if(s.substr(i, t.size()) == t) ++d;
    }
    cout << d;
}
