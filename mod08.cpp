#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9+7;

ll fibo[1000005];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    fibo[1] = 2;
    fibo[2] = 8;
    for(int i =3; i <= 1000000; ++i)
    fibo[i] = (2*fibo[i-1] + 8*fibo[i-2])%mod;
    int t; cin >> t;
    while(t--){                                 // tính trước r ngta hỏi cái gì thì mình in cái đó
        int n; cin >> n;
        cout << fibo[n] << endl;
    }
}
