#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int sum(int n){
	if(n == 1) return -1;
	if(n % 2 != 0) return sum(n-1) -n;
	else return sum(n-1) + n;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
	cout << sum(n);
}
