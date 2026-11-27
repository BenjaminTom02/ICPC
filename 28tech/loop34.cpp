#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    short n; cin >> n;
    double s = 1.0;
    double fact = 1.0;
    for(int i =1; i <= n; ++i){
        fact *= i;
        s += 1.0/fact;
    }
    cout << fixed << setprecision(2) << s;
}