#include<bits/stdc++.h>
using namespace std;

// nua dau la so chan, nua sau la so le, tong 2 nua phai = nhau
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int k = n/2;
        if(k % 2 != 0){
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";
        for(int i = 1; i <= k; ++i) cout << i*2 << " ";
        for(int i = 1; i < k; ++i) cout << i*2-1 << " ";
        cout << 3*k-1 << endl;
    }
}