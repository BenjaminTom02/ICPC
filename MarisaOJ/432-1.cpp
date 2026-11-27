#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int a[n][n];
    for(int i=0; i<n; ++i){
        for(int j=0; j <n; ++j) cin>> a[i][j];
    }
    for(int i=n-1; i >= 0; --i){                     // xoay ma tran nguoc chieu kim dong ho
        for(int j=0; j<n; ++j) cout <<a[j][i] <<" ";
        cout <<endl;
    }
}
