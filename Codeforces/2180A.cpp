#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int l, a, b; cin >> l >> a >> b;
        int d = __gcd(l, b);
        int k = (l-1-a)/d;
        cout << a+k*d << endl;
    }
}