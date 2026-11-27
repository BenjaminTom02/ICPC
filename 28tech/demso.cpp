#include<bits/stdc++.h>

using namespace std;

int lcm(int a, int b){
    return (a*b)/__gcd(a, b);
}

int main(){
    long long x, n, m; cin >> x >> n >> m;
    cout << n/(lcm(x,m)/x);
}
// lqdoj