#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int s = 0;
        while(n != 0){
            s += n%10;
            n /= 10;
        }
        cout << (s % 2==0 ? "28tech\n" : "29tech\n");
    }
}