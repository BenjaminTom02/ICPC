#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    int n = s.size();
    if(n == 1){
        if(s == "0") cout << "YES";
        else cout << "NO";
    } else{
        int cuoi = (s[n-2]-'0')*10 + (s[n-1]-'0');
        if(cuoi == 00 || cuoi == 25 || cuoi == 50 || cuoi == 75) cout << "YES";
        else cout << "NO";
    }
}