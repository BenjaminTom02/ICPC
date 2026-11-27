#include<bits/stdc++.h>
using namespace std;

int uoc(int n){
    if(n < 2) return 0;
    int s = 1;
    for(int i = 2; i*i <= n; ++i){
        if(n % i==0){
            s += i;
            if(i != n/i) s += n/i;
        }
    }
    return s > n;
}

int main(){
    int n; cin >> n;
    for(int i =1; i <= n; ++i){
        if(uoc(i)) cout << i << " ";
    }
}