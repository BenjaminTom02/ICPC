#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int m = 2;
    if(n == 3 || n == 2){
        cout << "NO SOLUTION\n";
        return 0;
    }
    while(m <= n){
        cout << m << " ";
        m += 2;
    }
    m = 1;
    while(m <= n){
        cout << m << " ";
        m += 2;
    }
}