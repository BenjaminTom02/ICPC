#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n; cin >> n;
    while(true){
        cout << n << " ";
        if(n == 1) break;
        if(n % 2 == 0) n /= 2;
        else n = (n*3)+1;
    }
}