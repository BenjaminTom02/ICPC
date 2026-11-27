#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; getline(cin, s);
    int k; cin >> k;
    for(int i=0; i < s.size(); ++i){
        if(s[i] >= 'a' && s[i] <= 'z') s[i] = (s[i] - 'a' + k)% 26 + 'a'; // caesar cipher
    }
    cout << s;
}
