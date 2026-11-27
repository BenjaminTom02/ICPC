#include<bits/stdc++.h>
using namespace std;

int is(int n) {
    return (n == 16 || n == 81 || n == 625 || n == 2401);
}

int revv(int n){
    int m = 0;
    while(n != 0){
        m = m*10 + n%10;
        n /= 10;
    }
    return m;
}

int main(){
    int a, b; cin >> a >> b;
    for(int i = a; i <= b; ++i){
        if(is(i)) cout << i << " ";
        else cout << revv(i) << " ";
    }
}