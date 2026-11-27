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
	int n; cin >> n;
	int a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	int x; cin >> x;
    int l = 0, r = n-1, ans = n;
	while(l <= r){
		int mid = (l+r)/2;
		if(a[mid] > x){
			ans = mid;
			l = mid+1;                      // vi mang dang sap xep giam dan
		}
		else r = mid-1;
	}
	cout << ans;
}
