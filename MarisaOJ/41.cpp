#include <bits/stdc++.h>
using namespace std;

int a[1000][1000];
int row[1000], col[1000];

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, m, q; cin >>n>>m>>q;
    for(int i=0; i < n; ++i)
       for(int j=0; j<m; ++j) 
            cin >> a[i][j];
    for(int i=0; i < n; ++i) row[i] = i;       // khoi tao thu tu ban dau cua hang va cot
    for(int j=0; j<m; ++j) col[j] = j;
    while(q--){
        int x, i, j; cin >>x >>i >>j;
        --i; --j;                              // dua chi so cua mang ve 0
        if(x==1) swap(row[i], row[j]);
        else swap(col[i], col[j]);
    }
    for(int i=0;i <n; ++i){
        for(int j=0; j < m; ++j)
           cout << a[row[i]][col[j]] << " ";
           cout << endl;
    }
}
