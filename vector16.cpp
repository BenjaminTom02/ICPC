#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q; cin >> n >> q;
    vector<vector<int>> v(n);
    for(int i = 0; i < n; ++i){
        int m; cin >> m;
        v[i].resize(m);
        for(int j = 0; j < m; ++j)
        cin >> v[i][j];
    }
    while(q--){
        int x, y; cin >> x >> y;
        cout << v[x-1][y-1] << endl;
    }
}