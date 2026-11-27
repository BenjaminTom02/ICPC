#include<bits/stdc++.h>

using namespace std;

int is(int n){
    int t = n;
    while(n != 0){
        int m = n%10;
        if (m == 0 || t % m != 0) return 0;
        n /=10;
    }
    return 1;
}

int main(){
    int l, r, d = 0; cin >> l >> r;
    for(int i = l; i <= r; ++i){
        if(is(i)) ++d;
    }
    cout << d << endl;
    for(int i = l; i <= r; ++i){
        if(is(i)) cout << i << " ";
    }
}