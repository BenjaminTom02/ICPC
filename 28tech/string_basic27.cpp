#include<iostream>
#include<string>
using namespace std;

int check(string s){
    int dem = 0;
    for(char c : s)
    if(c =='@') ++dem;
    if(dem != 1) return 0;
    int pos = s.find('@');
    string local = s.substr(0, pos);
    string domain = s.substr(pos);
    if(local.size() == 0) return 0;
    for(auto c : local)
        if(!(islower(c) || isupper(c) || isdigit(c) || c == '.' || c == '_')) return 0;
    if(domain == "@gmail.com") return 1;
    if(domain == "@28tech.com.vn") return 1;
    if(domain == "@yahoo.com") return 1;
    if(domain == "@hotmail.com") return 1;
    return 0;
}

int main(){
    short t; cin >> t;
    while(t--){
        string s; cin >> s;
        cout << (check(s) ? "YES\n" : "NO\n");
    }
}