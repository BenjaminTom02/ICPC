#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        ll a[n];
        for(int i =0; i <n; ++i) cin >> a[i];
        int dem = 0;
        for(int i =0; i <n; ++i)
        if(a[i] > a[dem]) dem = i;
        a[n] = a[0];                          // tao mang vong
        ll k = -a[dem];
        for(int i = 0; i<n; ++i)
        k += max(a[i], a[i+1]);
        cout << k << endl;
    }
}