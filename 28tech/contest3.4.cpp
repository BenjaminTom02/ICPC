#include<bits/stdc++.h>
using namespace std;

using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    for(int i = 1; i <= n; ++i){
        for(int j = 1; j <=n; ++j){
            if(i ==1 || i ==n) cout << "*";
            else if(j == n-i+1) cout << "*";
            else cout << " ";
            if(j < n) cout << " ";
        }
        cout << endl;
    }
}