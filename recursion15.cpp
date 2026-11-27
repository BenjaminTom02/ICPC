#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int find_first(ll n){
	if(n < 10) return n;
	return find_first(n/10);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll n, m; cin >> n;
	cout << find_first(n);
}
