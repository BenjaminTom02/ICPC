#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, h, l; cin >> n >> h >> l;
        if(h > l) swap(h, l);
        int cnt1 = 0, cnt2 = 0;
        for(int i = 0; i < n; ++i){
            int x; cin >> x;
            if(x <= h) ++cnt1;
            if(x <= l) ++cnt2;
        }
        cout << min(cnt1, cnt2 / 2) << endl;
    }
}