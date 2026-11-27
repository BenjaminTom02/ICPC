#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    double res = 1;
    for(int i = 1; i <= n-1; ++i){
        ll gt = 1;
        for(int j =1; j <= i; ++j) gt *= j;
        res = res + 1.0/gt;
    }
    cout << fixed << setprecision(4) << res;
}