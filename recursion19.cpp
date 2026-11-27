#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll chan(ll n){
	if(n == 0) return 1;
	while(n != 0){
	    int m = n%10;
		if(m % 2 != 0) return 0;
		n /= 10;
		
	}
	return 1;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll n; cin >> n;
	cout << (chan(n) ? "YES\n" : "NO\n");
}
