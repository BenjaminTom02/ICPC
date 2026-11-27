#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    long long a, b, c, n; cin >> a >> b >> c >> n;
    long long sum = a+b+c+n;                        
    if(sum % 3 != 0){                              // a+A = b+B = c+c = T -> (a+A)+(b+B)+(c+C) = 3T
        cout << "NO";
        return 0;
    }
    long long um = sum/3;
    long long maxx = max(a, max(b, c));
    cout << (um >= maxx ? "YES" : "NO");
}