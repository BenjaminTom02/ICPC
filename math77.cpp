#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long;

void fibo(ll n){
    ll f0 = 1, f1 = 1;
    cout << f0 << "\n";
    if(n >= 2) cout << f1 << endl;
    for(int i =3; i <= n; ++i){
        ll fn = f0 + f1;
        cout << fn << endl;
        f0 = f1;
        f1 = fn;
    }
}

int main() {
    short n; cin >> n;
    fibo(n);
}