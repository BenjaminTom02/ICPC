#include <bits/stdc++.h>
using namespace std;

// xau con palidrome
int is(string s){
    string r = s;
    reverse(r.begin(), r.end());
    return r==s;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    int dem=0;
    for(int i=0; i< s.size(); ++i){
        for(int j=i; j<s.size(); ++j){
            string ss = s.substr(i, j-i+1); // tao chuoi con tu i voi length = j-i+1
            if(is(ss)) ++dem;
        }
    }
    cout << dem;
}
