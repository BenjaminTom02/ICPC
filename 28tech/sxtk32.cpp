#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

// merge sort
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n, m; cin >> n >> m;
	int a[n], b[m];
	for(int i = 0; i < n; ++i) cin >> a[i];
	for(int i = 0; i < m; ++i) cin >> b[i];
    sort(a, a+n);
	sort(b, b+m);
	int i = 0, j = 0, res = 0;
	while(i < n && j < m){
		if(abs(a[i] - b[j]) <= 1){
			++res;
			++i;
			++j;
		}
		else if(a[i] < b[j]) ++i;
		else ++j;
 	}
	cout << res;
}
