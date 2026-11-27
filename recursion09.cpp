#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll binpow(ll a, ll b){
	if(b == 0) return 1;
	ll x = binpow(a, b/2);
	if(b % 2 != 0) return 1ll*x*x*a;
    else return 1ll*x*x;
}

ll binpow2(ll a, ll b){
	ll res = 1;
	a %= MOD;
	while(b != 0){
		if(b % 2 != 0) res = res*a % MOD;
		b /= 2;
		a = (a*a) % MOD;
	}
	return res;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll a, b; cin >> a >> b;
    cout << binpow2(a, b) % MOD;
}
