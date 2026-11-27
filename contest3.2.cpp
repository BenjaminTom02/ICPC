#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int n; cin >> n;
    if(n <= 0){
        cout << "29tech"; return 0;
    }
    while(n % 2==0) n/= 2;
    cout << (n==1 ? "28tech" : "29tech");
}