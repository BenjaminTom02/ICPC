#include<bits/stdc++.h>
using namespace std;

int rev(int n){
    int m = 0;
    while (n > 0) {
        m = m * 10 + n % 10;
        n /= 10;
    }
    return m;
}

int dau(int n){
    while(n >= 10) n /=10;
    return n;
}

int chanle(int n){
    int ff = dau(n);
    int ll = n%10;
    return (ff % 2 == ll % 2);
}

int is(int n){
    int r = rev(n);
    int s = n+r;
    return chanle(s);
}

int main(){
    int a, b; cin >> a >> b;
    for(int i=a; i <= b; ++i){
        if(is(i)) cout << i << " ";
    }
}