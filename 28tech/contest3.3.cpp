#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    short m = 2*n-1;
    for(int i = 0; i< m; ++i){
        for(int j =0; j < m; ++j){
            int lop = min({i, j, m-1-i, m-1-j});
            cout << n-lop;
            if(j < m-1) cout << " ";
        }
        cout << endl;
    }
}