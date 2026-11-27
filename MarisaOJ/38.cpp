#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n>>m;
    int a[n][m];
    for(int i=0; i < n; ++i){
        for(int j=0; j < m; ++j) cin >> a[i][j];
    }
    for(int i=0; i <m; ++i){
        int s=0;
        for(int j=0; j<n; ++j) s +=a[j][i];
        cout << s << " ";
    }
    
}
// tinh tong cot trong a[i][j]