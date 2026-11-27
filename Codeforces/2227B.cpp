#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int dem = 0;
        for(int i = 0; i < n; ++i) dem += s[i] == '(';
        cout << (2*dem == n ? "YES\n" : "NO\n");
    }
}