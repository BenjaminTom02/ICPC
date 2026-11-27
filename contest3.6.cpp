#include<bits/stdc++.h>
using namespace std;

int main(){
    short n; cin >> n;
    for(int i=1; i <= 2*n-1; ++i){
        int ss = (i <= n ? i : 2*n-i);
        int sp = n-ss;
        for(int j=0; j < sp; ++j) cout << " ";
        for(int j=0; j < 2*ss-1; ++j){
            int val = n- min(j, 2*ss-2-j);
            cout << val << " ";
        }
        cout << endl;
    }
}