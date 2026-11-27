#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<set>
using namespace std;

int main(){
    string s; getline(cin, s);
    string t; getline(cin, t);
    for(char &c : s) c = tolower(c);
    for(char &c : t) c = tolower(c);
    stringstream ss1(s), ss2(t);
    string tu;
    set<string> s1, s2;
    while(ss1 >> tu) s1.insert(tu);
    while(ss2 >> tu) s2.insert(tu);
    vector<string> ans;
    for(auto &x : s1){
        if(s2.find(x) == s2.end())
        ans.push_back(x);
    }
    for(int i = 0; i < ans.size(); ++i){
        if(i) cout << " ";
        cout << ans[i];
    }
}