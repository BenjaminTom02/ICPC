#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

long long is(long long n){
    if(n==0 || n==1) return 0;
    for(long long i=2; i <= sqrt(n); ++i){
        if(n%i==0) return 0;
    }
    return 1;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long n; cin >> n;
    cout << (is(n) ? "YES" : "NO");
}
