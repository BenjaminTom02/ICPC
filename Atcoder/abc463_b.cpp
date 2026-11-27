#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; char x; cin >> n >> x;
    int col = x -'A';
    bool flag = false;
    for(int i = 0; i < n; ++i){
        string s; cin >> s;
        if(s[col] == 'o') flag = true;
    }
    cout << (flag ? "Yes\n" : "No\n");
}