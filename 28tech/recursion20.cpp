#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int kho(int n){
    if(n == 1) return 0;
    int res = kho(n-1);
    if(n % 2 == 0) res = min(res, kho(n/2));
    if(n % 3 == 0) res = min(res, kho(n/3));
    return 1 + res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    cout << kho(n);
}
