#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    set<char> se;
    for(char c : s) se.insert(c);
    if(se.size() % 2 == 0) cout << "CHAT WITH HER!\n";
    else cout << "IGNORE HIM!";
}