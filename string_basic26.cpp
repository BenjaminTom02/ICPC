#include<iostream>
#include<string>
using namespace std;

bool is(string s){
    int n = s.size();
    int dau = s[0] - '0';
    int cuoi = s[n-1] - '0';
    if((dau % 2) != (cuoi % 2)) return 0;
    for(int i = 0; i < n-1; ++i){
        int a = s[i] - '0';
        int b = s[i+1] - '0';
        if(abs(a-b) == 3) return 0;
        if((s[i]=='2' && s[i+1]=='8') || (s[i]=='8' && s[i+1]=='2')) return 0;
    }
    return 1;
}

int main(){
    short t; cin >> t;
    while(t--){
        string s; cin >> s;
        cout << (is(s) ? "YES\n" : "NO\n");
    }
}