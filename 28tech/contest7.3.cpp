#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    set<vector<int>> se;
    for(int i = 0; i < n; ++i){
        int m; cin >> m;
        vector<int> a(m);
        for(int j = 0; j < m; ++j) cin >> a[j];
        se.insert(a);
    }
    cout << se.size();
}