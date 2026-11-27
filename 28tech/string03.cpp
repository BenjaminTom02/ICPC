#include<iostream>
#include<string>
#include<map>
#include<algorithm>
#include<set>
using namespace std;

int main(){
    string s; cin >> s;
    map<char, int> dem;
    for(char c : s){
        dem[c]++;
    }
    for(auto &x : dem)
    cout << x.first << " " << x.second << endl;
    cout << endl;
    set<char> se;
    for(char c: s){
        if(!se.count(c)){
            cout << c << " " << dem[c] << endl;
            se.insert(c);
        }
    }
}