#include<bits/stdc++.h>
using namespace std;

// tim diem chung giua 2 xau
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n, q; cin >> n;
    string s;
    unordered_set<string> se;
    se.reserve(n*2);                // chuan bi du o de chua n*2 phan tu    
    for(int i = 0; i < n; ++i){
        cin >> s;
        se.insert(s);
    }
    cin >> q;
    while(q--){
        cin >> s;
        cout << (se.count(s) ? "YES\n" : "NO\n");
    }
}