#include<bits/stdc++.h>
using namespace std;

// chu y isalpha()
int main(){
    string s; getline(cin, s);
    set<char> se;
    for(char c : s) if(isalpha(c)) se.insert(c);
    cout << se.size();
}