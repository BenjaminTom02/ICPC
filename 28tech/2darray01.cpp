#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool nt(int n){
	if(n < 2) return 0;
	for(int i = 2; i <= sqrt(n); ++i){
		if(n % i == 0) return 0;
	}
	return 1;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n, m; cin >> n >> m;
	int a[n][m];
	for(int i = 0; i < n; ++i)
	for(int j = 0; j < m; ++j) cin >> a[i][j];
	for(int i = 0; i < n; ++i){
		bool is = false;
		for(int j = 0; j < m; ++j){
			if(nt(a[i][j])){
                cout << a[i][j] << " "; 
				is = true;
			} 
		}
		if(is) cout << endl;
	}
}
