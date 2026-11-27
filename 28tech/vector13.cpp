#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

void nhap(vector<vector<int>> &v, int n, int m){
    for(int i = 0; i < n; ++i)
    for(int j = 0; j < m; ++j)
    cin >> v[i][j];
}

void xuat(vector<vector<int>> v, int n, int m){
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j)
            cout << v[i][j] << " ";
        cout << "\n";
    }
}

void rev(vector<vector<int>> &v, int n, int m){
    for(int i = 0; i < n; ++i)
    reverse(v[i].begin(), v[i].end());
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    vector<vector<int>> v(n, vector<int>(m));
    nhap(v, n, m);
    rev(v, n, m);
    xuat(v, n, m);
}