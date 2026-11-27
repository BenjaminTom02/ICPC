#include<bits/stdc++.h>
using namespace std;

int nto(int n){
    for(int i = 2; i*i <= n; ++i){
        if(n % i == 0) return i;
    }
    return n;
}

int main(){
    int n; cin >> n;
    while(n > 1){
        cout << n << " ";
        int d = nto(n);
        n = n/d;
    }
    cout << 1;
}