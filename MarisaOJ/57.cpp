#include <bits/stdc++.h>
using namespace std;

// sudoku
const int n = 9;
int a[n][n];

int valid(int row, int col, int num){
    for(int i=0; i <n; ++i){                   // ktra hang va cot
        if(a[row][i] ==num || a[i][col] ==num) 
        return 0;
    }
    int srow = row-row%3, scol = col-col%3;    // ktra o 3x3
    for(int i=0; i<3; ++i)
    for(int j=0; j<3; ++j)
    if(a[srow+i][scol+j] == num) return 0;
    return 1;
}

int sol(){
    for(int row=0; row<n; ++row){
        for(int col=0; col<n; ++col){
            if(a[row][col]==0){
                for(int i =1; i<= 9; ++i){
                    if(valid(row, col, i)){
                        a[row][col]=i;
                        if(sol()) return 1;
                        a[row][col]=0;         // quay lui
                    }
                }
                return 0;
            }
        }
    }
    return 1;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i=0; i<n; ++i)
    for(int j=0; j<n; ++j) cin >>a[i][j];
    sol();
    for(int i=0; i<n; ++i){
        for(int j=0; j<n; ++j)
            cout << a[i][j] << " ";
            cout <<endl;
    }
}
