#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int main() {
	int n; cin >> n;
	int a[n], res[n];
	int d = 0;	
	for(int i = 0; i < n; ++i) cin >> a[i];
	for(int i =0; i < n-1; ++i){
		int maxx = -1e9;
		for(int j = i+1; j < n; ++j)
		maxx = max(maxx, a[j]);
		if(a[i] > maxx) cout << a[i] << " ";
	}
	cout << a[n-1];
}