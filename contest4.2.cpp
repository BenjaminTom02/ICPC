#include<bits/stdc++.h>
using namespace std;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i)
    if(n% i==0) return 0;
    return 1;
}

int sum(int n){
    int s = 0;
    while(n != 0){
        s += n%10;
        n/=10;
    }
    return s;
}

int palidrome(int n){
    int rev = 0, tmp = n;
    while(tmp > 0){
        rev = rev*10 + tmp%10;
        tmp /= 10;
    }
    return rev == n;
}

int is(int n){
    int s = sum(n);
    return palidrome(s);
}

int main(){
    int a, b; cin >> a >> b;
    for(int i= a; i <= b; ++i){
        if(nt(i) && is(i)) cout << i << " ";
    }
}