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
	int n, k; cin >> n >> k;
	ll a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
	ll sum = 0;
	for(int i = 0; i < n; ++i) sum += a[i];
	ll sums = 0, suml = 0;
	for(int i = 0; i < k; ++i) sums += a[i];
	for(int i = n-k; i < n; ++i) suml += a[i];
	ll diff1 = llabs(sum - 2*sums);
	ll diff2 = llabs(sum - 2*suml);
	cout << max(diff1, diff2) << endl;
}
