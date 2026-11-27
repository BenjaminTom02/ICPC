#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int m; cin >> m;
    vector<int> v(m);
    for(int i = 0; i < m; ++i) cin >> v[i];
    int n; cin >> n;
    while(n--){
        int t; cin >> t;
        if(t == 1){
            int pos, val; cin >> pos >> val;
            if(pos >= 0 && pos <= (int)v.size())
            v.insert(v.begin() + pos, val);
        } else if(t == 2){
            int pos; cin >> pos;
            if(pos >= 0 && pos <= (int)v.size())
            v.erase(v.begin() + pos);
        }
    }
    if(v.empty()) cout << "EMPTY\n";
    else for(auto x : v) cout << x << " ";
}