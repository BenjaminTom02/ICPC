#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// bao ham va loai tru
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<ll> v(m, 0);
        for(int i = 0; i < n; ++i){
            string s; cin >> s;
            for(int j = 0; j < m; ++j)
            v[j] += s[j];
        }
        for(int i = 0; i < n-1; ++i){
            string s; cin >> s;
            for(int j = 0; j < m; ++j)
            v[j] -= s[j];
        }
        string remain = "";
        for(int j = 0; j < m; ++j)
        remain += (char)v[j];
        cout << remain << endl;
    }
}