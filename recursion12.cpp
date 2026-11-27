#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

void convert(ll n){
    if(n < 16){
		if(n < 10) cout << (char)('0' + n);
		else cout << (char)('A' + n - 10);
		return;
	}
	convert(n/16);
	int r = n%16;
	if(r < 10) cout << (char)('0' + r);
	else cout << (char)('A' + r - 10);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll n; cin >> n;
	convert(n);
}
