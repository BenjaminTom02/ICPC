#include<bits/stdc++.h>
using namespace std;

// gray code
int main(){
    int n; cin >> n;
    int s = pow(2, n);
    for(int i = 0; i < s; ++i){
        int g = i^(i >> 1);
        for(int j = n-1; j >= 0; --j)
        cout << ((g >> j) & 1);
        cout << endl;
    }
}