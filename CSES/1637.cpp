#include<bits/stdc++.h>

using namespace std;

int ma(int n){
    int maxx = 0;
    while(n > 0){
        maxx = max(maxx, n%10);
        n /= 10;
    }
    return maxx;
}

int main(){
    int n; cin >> n;
    int d = 0;
    while(n > 0){
        n -= ma(n); ++d;
    }
    cout << d;
}
