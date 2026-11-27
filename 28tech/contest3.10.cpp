#include<bits/stdc++.h>
using namespace std;

int firstdigit(int n){
    while(n >= 10) n /=10;
    return n;
}

int uoc(int n){
    int s = 0;
    for(int i = 1; i*i <= n; ++i){
        if(n % i==0){
        s += firstdigit(i);
        if(i != n/i) s += firstdigit(n/i);
        }
    }
    int lastdigit = s%10;
    return (lastdigit==2 || lastdigit==3 || lastdigit==5 || lastdigit==7);
}

int main(){
    int a, b; cin >> a >> b;
    for(int i=a; i <= b; ++i)
    if(uoc(i)) cout << i << " ";
}