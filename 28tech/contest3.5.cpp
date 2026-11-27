#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    short m = 2*n-1;
    for(int i=1; i <= m; ++i){
        int hang = (i <= n ? i : m-i+1);
        for(int o = 1; o <= n-hang; ++o) cout << " ";
        for(int j = 1; j <= hang; ++j) cout << j << " ";
        for(int j = hang-1; j >= 1; --j) cout << j << " ";
        cout << endl;
    }
}