#include<bits/stdc++.h>
using namespace std;

int is(int n){
    int luu = (n%10)%2;
    while(n != 0){
        int digit = n%10;
        if((digit %2) != luu) return 0;
        n/=10;
    }
    return 1;
}

int main(){
    int a, b;
    cin >> a >> b;
    for(int i = a; i <= b; i++){
        if(is(i)){
            cout << i << " ";
        }
    }
} 