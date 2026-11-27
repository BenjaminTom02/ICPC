#include<bits/stdc++.h>
using namespace std;

int is(int n){
    int s = 0;
    while(n != 0){
        s += n%10;
        n/=10;
    }
    return (s % 10==2 || s%10==3 || s%10 == 5 || s%10==7);
}

int main(){
    int a, b; cin >> a >> b;
    int check = 0;
    for(int i=a; i <= b; ++i){
        if(is(i)){
            cout << i << " ";
            check = 1;
        }
    }
    if(!check) cout << "NOT FOUND";
}