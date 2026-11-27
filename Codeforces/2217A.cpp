#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, k, sum = 0; cin >> n >> k;
        vector<int> a(n);
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            sum += a[i];
        } 
        if(sum % 2 != 0 || (n*k) % 2 == 0) cout << "YES\n"; else cout << "NO\n";
    }
}