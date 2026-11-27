#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; 
    map<string, int> dem;
    while(getline(cin, s)){
        if(s.empty()) continue;
        int pos = s.find(" - ");
        string t1 = s.substr(0, pos);
        string t2 = s.substr(pos + 3);
        dem[t1]++;
        dem[t2]++;
    }
    vector<pair<string, int>> v(dem.begin(), dem.end());
    sort(v.begin(), v.end(), [](auto &a, auto &b){
        if(a.second != b.second) return a.second > b.second;
        return a.first < b.first;
    });
    for(auto &x : v) cout << x.first << " " << x.second << endl;
}