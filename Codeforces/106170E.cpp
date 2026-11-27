#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        ll a, b, dem = 0; cin >> a >> b;
        for(int i = 0; i <= 62; ++i){
            if((1LL << i) >= a && (1LL << i) <= b) ++dem;
        }
        cout << dem << endl;
    }
}