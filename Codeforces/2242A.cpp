#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int k; cin >> k;
        vector<int> a(k);
        for(int i = 0; i < k; ++i) cin >> a[i];
        int maxx = 0, cnt2 = 0;
        for(int i = 0; i < k; ++i){
            maxx = max(maxx, a[i]);
            if(a[i] >= 2) ++cnt2;
        }
        if(maxx >= 3) cout << "YES\n";
        else if(cnt2 >= 2) cout << "YES\n";
        else cout << "NO\n";
    }
}