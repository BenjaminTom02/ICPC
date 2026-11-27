#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int d0 = 0, d1 = 0, d2 = 0;
        for(int i = 0; i < n; ++i){
            int w; cin >> w;
            if(w == 0) ++d0;
            else if(w == 1) ++d1;
            else ++d2;
        }
        int ans = 0;
        ans += d0;
        int pair = min(d1, d2);
        ans += pair;
        d1 -= pair;
        d2 -= pair;
        if(d1 > 0) ans += d1/3;
        if(d2 > 0) ans += d2/3;
        cout << ans << endl;        
    }
}