#include<bits/stdc++.h>

using namespace std;

int main(){
    long long n, res; cin >> n;
    if(n >= 0 || n % 10 == 0) res = n/10;
    else res = n/10-1;
    cout << res;
}