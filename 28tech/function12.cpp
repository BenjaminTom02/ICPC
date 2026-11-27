#include<bits/stdc++.h>
using namespace std;

// so tang
int is(int n){
    while(n >= 10){
        int sau = n%10;
        int truoc = (n/10)%10;
        if(sau <= truoc) return 0;
        n/=10;
    }
    return 1;
}

int main(){
    int a, b; cin >> a >> b;
    for(int i = a; i <= b; ++i)
    if(is(i)) cout << i << " ";
}
