#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // freopen("fi.inp", "r", stdin);
    // freopen("fo.out", "w", stdout);
    int n; cin >> n;
    string tmp;
    int ans = -1e9;
    for(int i = 0; i < n; ++i){
        string s; cin >> s;
        int q; cin >> q;
        if(q > ans){
            ans = q;
            tmp = s;
        }
    }   
    cout << tmp;
}