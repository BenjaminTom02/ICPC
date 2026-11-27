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
    for(int i=0; i<n; ++i){                                // xoay ma tran theo chieu kim dong ho thi cot thanh hang
        for(int j=n-1; j>= 0; --j) cout << a[j][i] << " ";
        cout <<endl;
    }
}
