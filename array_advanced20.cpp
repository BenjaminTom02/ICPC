#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

// sliding window
int main() {
	int n, k; cin >> n >> k;
	int a[n]; 
	for (int i = 0; i < n; i++) cin >> a[i];
	ll sum = 0;
	for (int i = 0; i < k; i++) {
		sum += a[i];
	}
	ll sum_max = sum, index = k - 1;
	for (int i = k; i < n; i++) {
		sum += a[i];
		sum -= a[i - k];
		if (sum > sum_max) {
			sum_max = sum;
			index = i;
		}
	}
	cout << sum_max << endl;
	for (int i = index - k + 1; i <= index; i++) {
		cout << a[i] << " ";
	}
}