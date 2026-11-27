#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int bin(int a[], int n, int x){
	int l = 0, r = n-1; 
	while(l <= r){
		int mid = (l+r)/2;
		if(a[mid] == x) return 1;
		else if(a[mid] < x) l = mid+1;
		else r = mid-1;
	}
	return 0;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
	int a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	sort(a,a+n);
	int x; cin >> x;
	cout << (bin(a, n, x) ? 1 : 0);
}
