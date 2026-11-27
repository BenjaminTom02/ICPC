#include <bits/stdc++.h>
using namespace std;

// bai toan n quan hau
int n, dem=0;
int cot[20], cheo1[20], cheo2[20];

void is(int row){
    if(row ==n){                                                // dat xong n quan hau hop le
        ++dem; return;
    }
    for(int col=0; col<n; ++col){
        if(!cot[col] && !cheo1[row-col+n] && !cheo2[row+col]){  // ktra cot va duong cheo chua co quan hau nào
            cot[col] = cheo1[row-col+n] = cheo2[row+col] = true;
            is(row+1);
            cot[col] = cheo1[row-col+n] = cheo2[row+col] = false;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n;
    is(0);                                                       // bat dau quan hau tung dong so 0
    cout << dem;
}
