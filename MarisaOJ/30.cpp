#include <bits/stdc++.h>
using namespace std;

// tam giac pascal
int main(){
    int n; cin >> n;
    for(int i=0; i <n; ++i){
        long long pascal =1;                  // a[i][0] = 1
        for(int j=0; j <= i; ++j){
            cout << pascal << " ";            // in ra a[i][j]
            pascal = pascal * (i-j)/(j+1);    // cong thuc truy hoi
        }
        cout << endl;
    }
}
// cach 2: dung mang 2 chieu