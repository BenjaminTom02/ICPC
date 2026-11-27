#include<bits/stdc++.h>
using namespace std;

int pali(string &s){
    int n = s.size();
    for(int i = 0; i < n/2; ++i)
    if(s[i] != s[n-i-1]) return 0;
    return 1;
}

int main(){
    string s; cin >> s;
    bool is = false;
    if(pali(s) && s.find('6') != string::npos)
        cout << "YES";
    else 
        cout << "NO";
}