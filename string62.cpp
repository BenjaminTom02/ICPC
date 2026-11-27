#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int n, q; cin >> n >> q;
    vector<vector<string>> crowd(n);
    for(int i = 0; i < n; i++){
        int m;cin >> m;
        crowd[i].resize(m);
        for(int j = 0; j <m; j++) cin >> crowd[i][j];
    }
    while(q--){
        int x, y; cin >> x >> y;
        cout << crowd[x-1][y-1] << "\n";
    }
}
