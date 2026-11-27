#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
#include<sstream>
using namespace std;

int palidrome(string s){
    int n = s.size();
    for(int i = 0; i < n/2; ++i){
        if(s[i] != s[n-i-1])
        return 0;
    }
    return 1;
}

int main(){
    string s; getline(cin, s);
    vector<string> v;
    stringstream ss(s);
    bool ok = false;
    string tu = s;
    while(ss >> tu){
        if(palidrome(tu))
        v.push_back(tu);
    }
    sort(v.begin(), v.end());
    for(auto c : v) cout << c << " ";
}