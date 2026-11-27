#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >>n >> m;
    vector<string> a(n);
    for(int i= 0;i <n; ++i) cin >> a[i];
    string s; cin >> s;
    string rs = s;
    reverse(rs.begin(), rs.end());
    for(int i=0; i < n; ++i){                                             // duyet tung dong
        if(a[i].find(s) != string::npos|| a[i].find(rs) != string::npos){
            cout << "YES"; return 0;
        } 
    }
    for(int j=0; j<m; ++j){
        string col;
        for(int i=0; i <n; ++i) col += a[i][j];                            // duyen tung cot
        if(col.find(s) != string::npos || col.find(rs) != string::npos){
            cout <<"YES"; return 0;
        }
    }
    cout << "NO";
}
