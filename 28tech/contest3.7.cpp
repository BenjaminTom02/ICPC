#include<bits/stdc++.h>
using namespace std;

int is(int n){
    if(n < 10) return 0;
    int prev = n % 10;
    n /= 10;
    while(n > 0){
        int cur = n % 10;
        if((cur % 2) ==(prev % 2)) return 0;
        prev = cur;
        n /= 10;
    }
    return 1;
}

int main(){
    int a, b; cin >> a >> b;
    bool flag= false;
    for(int i=a; i <= b;++i){
        if(is(i)){
            cout << i << " ";
            flag = true;
        }
    }
    if(!flag) cout << "28tech";
}