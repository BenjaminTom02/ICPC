#include<bits/stdc++.h>
using namespace std;

int uoc(int n){
    int s= 0;
    for(int i = 1; i <= sqrt(n); ++i){
        if(n % i==0){
            s += i;
            if(i != n/i) s += n/i;
        }
    }
    return s;
}

int main(){
    int a, b; cin >> a >> b;
    for(int i = a; i <= b; ++i){
        int s = uoc(i);
        if(s% 10 == 2 || s%10 ==3 || s%10==5 ||s%10==7) cout << i << " ";
    }
}