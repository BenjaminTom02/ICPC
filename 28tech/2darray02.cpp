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
	int n, m; cin >> n >> m;
	int a[205][205];
	ll row[205] = {0};  
    ll col[205] = {0}; 
	for(int i = 0; i < n; ++i)
	for(int j = 0; j < m; ++j) cin >> a[i][j];
	for(int i = 0; i < n; ++i){
		for(int j = 0; j < m; ++j){
			row[i] += a[i][j];
			col[j] += a[i][j];
		}
	}
	for (int i = 0; i < n; ++i) cout << row[i] << " ";
	cout << endl;
	for (int j = 0; j < m; ++j) cout << col[j] << " ";
}
