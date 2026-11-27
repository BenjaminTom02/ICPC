#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int rev(int n){
    ll m = 0, tmp = n;
    while(n > 0){
        m = m*10 + n%10;
        n/=10;
    }
    return tmp == m;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int a, b; cin >> a >> b;
    for(int i=a; i <= b; ++i){
        if(rev(i)) cout << i << " ";
    }
}
