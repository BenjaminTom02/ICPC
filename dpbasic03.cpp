#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;

ll tri[1000005];
void tribo(){
    tri[0] = 0;
    tri[1] = 0;
    tri[2] = 1;
    for(int i = 3; i <= 1000000; ++i)
    tri[i] = (tri[i-1] + tri[i-2] + tri[i-3])%MOD;    
}

int main(){
    tribo();
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << tri[n] << endl;
    }
}