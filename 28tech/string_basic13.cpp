#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;getline(cin, s);
    for(char &c : s){
        if(c == '.' || c == ',' || c == '!' || c == '?')
        c = ' ';
    }
    stringstream ss(s);
    string res;
    bool is = true;
    while(ss >> res){
        if(!is) cout << " ";
        cout << res;
        is = false;
    }
}