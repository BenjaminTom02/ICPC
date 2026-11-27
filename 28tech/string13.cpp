#include<bits/stdc++.h>
using namespace std;

map<string, int> dem;
int main(){
    string s; getline(cin, s);
    vector<string> tt;
    set<string> seen;
    stringstream ss(s);
    string tu;
    while(ss >> tu){
        dem[tu]++;
        if(!seen.count(tu)){
            tt.push_back(tu);
            seen.insert(tu);
        }
    }
    for(auto &x : dem) cout << x.first << " " << x.second << endl;
    cout << endl;
    for(auto c : tt) cout << c << " " << dem[c] << endl;
}