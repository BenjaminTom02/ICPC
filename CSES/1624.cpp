#include"bits/stdc++.h"
using namespace std;

// backtrack
void solve(vector<string> &a, int row, vector<bool> &oc, vector<bool> &op, 
vector<bool> &os, int &dem){
    if(row == 8){
        dem++;
        return;
    }
    for(int j = 0; j < 8; ++j){
        if(a[row][j] == '*' || oc[j] || op[row-j+8] || os[row+j]) continue;
        oc[j] = op[row-j+8] = os[row+j] = true;
        solve(a, row+1, oc, op, os, dem);
        oc[j] = op[row-j+8] = os[row+j] = false;
    }
}

int main(){
    vector<string> a(8);
    for(int i = 0; i < 8; ++i) cin >> a[i];
    vector<bool> oc(8, false), op(17, false), os(17, false);
    int dem = 0;
    solve(a, 0, oc, op, os, dem);
    cout << dem;
}