#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll gt(int n){
	if(n == 0 || n == 1) return 1;
	return n*gt(n-1);
}

ll tohop(int n, int k){
	if(k == 0 || k == n) return 1;
	return gt(n) / (gt(k) * gt(n-k));
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n, k; cin >> n >> k;
    cout << tohop(n, k); 
}
