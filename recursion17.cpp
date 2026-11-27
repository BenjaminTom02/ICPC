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
	int m; string s = to_string(n);
	for(char c: s) cout << c << " ";
	cout << endl;
	while(n != 0){
		m = n%10;
		n/=10;
		cout << m << " ";
	}
}
