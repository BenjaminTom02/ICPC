#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n, greater<int>());
	int d = a[0], ans = 1;
	for (int i = 1; i < n; i++) {
		if (d > 0) {
			d = min(d - 1, a[i]);
			++ans;
		}
	}
	cout << ans;
}
