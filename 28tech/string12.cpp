#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<algorithm>
using namespace std;

int pali(string s){
    int n = s.size();
    for(int i = 0; i < s.size(); ++i)
    if(s[i] != s[n-1-i]) return 0;
    return 1;
}

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    vector<string> v;
    vector<string> all;
    string tu;
    while(ss >> tu) all.push_back(tu);
    for(int i = 0; i < all.size(); ++i){
        if(pali(all[i])){
            bool ok = true;
            for(auto x : v){
                if(x == all[i]){
                    ok = false;
                    break;
                }
            }
            if(ok) v.push_back(all[i]);
        }
    }
    sort(v.begin(), v.end(), [&](string a, string b){
        if(a.size() != b.size()) return a.size() < b.size();
        int posa = -1, posb = -1;
        for(int i = 0; i < all.size(); ++i){
        if(all[i] == a && posa == -1) posa = i;
        if(all[i] == b && posb == -1) posb = i;
    }
    return posa < posb;
    });
    for(auto x : v) cout << x << " ";
}