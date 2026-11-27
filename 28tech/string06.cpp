#include<bits/stdc++.h>
using namespace std;

int main(){
    string s1, s2; cin >> s1 >> s2;
    set<char> se1, se2;
    for(char c : s1) se1.insert(c);
    for(char c: s2) se2.insert(c);
    for(char c : se1)
    if(se2.count(c) == 0) cout << c;
    cout << endl;
    for(char c : se2)
    if(se1.count(c) == 0) cout << c;
}