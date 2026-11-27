#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll a, b; cin >> a >> b;
        if(a <= 2*b && b <= 2*a && (a+b) % 3 == 0) cout << "YES\n"; 
        else cout << "NO\n";
    }
}
