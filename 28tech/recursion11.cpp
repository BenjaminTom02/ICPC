#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll n; cin >> n;
	if(n == 0){
		cout << 0; return 0;
	}
	int bit[64];
	int len = 0;
	while(n > 0){
		bit[len++] = n%2;
		n /= 2;
	}
	for(int i = len-1; i >= 0; --i)
	cout << bit[i];
}
