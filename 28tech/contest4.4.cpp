#include<bits/stdc++.h>
using namespace std;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i)
    if(n% i==0) return 0;
    return 1;
}

int palidrome(int n){
    int rev = 0;
    while(n > 0){
        rev = rev*10 + n%10;
        n/=10;
    }
    return rev;
}

int is(int n){
    int m = palidrome(n);
    return nt(n + m);
}

int main(){
    int a, b; cin >> a >> b;
    for(int i = a; i <= b; ++i){
        if(is(i)) cout << i << " ";
    }
}