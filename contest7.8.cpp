#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<vector<int>, int> freq;
    vector<vector<int>> tt;
    for(int i = 0; i < n; ++i){
        int m; cin >> m;
        vector<int> a(m);
        for(int j = 0; j < m; ++j) cin >> a[j];
        if(freq[a] == 0) tt.push_back(a);
        freq[a]++;
    }
    for(auto &x : tt){
        cout << "Day ";
        for(int y : x) cout << y << " ";
        cout << "xuat hien " << freq[x] << " lan\n";
    }
}