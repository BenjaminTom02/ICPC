#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(string &a, string &b){
    return a+b > b+a;
}

int main(){
    string s; cin >> s;
    vector<string> v;
    string cur = "";
    for(char c : s){
        if(isdigit(c)) cur += c;
        else{
            if(!cur.empty()){
                v.push_back(cur);
                cur.clear();
            }
        }        
    }
    if(!cur.empty()) v.push_back(cur);
    for(auto &x : v){
        int i = 0;
        while(i < x.size()-1 && x[i] == '0') ++i;
        x = x.substr(i);
    }
    sort(v.begin(), v.end(), cmp);
    string ans = "";
    for(auto &x : v) ans += x;
    cout << ans;
}