#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, dem = 0; cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            dem += a[i];
        }
        if(dem >= n - dem) cout << "Bessie\n"; else cout << "Elsie\n";
    }
}


