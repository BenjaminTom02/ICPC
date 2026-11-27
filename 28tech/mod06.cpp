#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;

ll powmod(ll a, ll b){
    ll res = 1;
    for(int i = 1; i <= b; ++i){
        res *= a;
        res %= MOD;
    }
    return res;
}

int main() {
	int a, b; cin >> a >> b;
    cout << powmod(a, b);
}