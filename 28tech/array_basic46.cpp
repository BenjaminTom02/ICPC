#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int t[28];
int main() {
	int n; cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		a[i] %= 28;
		t[a[i]]++;
	}
	ll dem = 0;
	for (int i = 0; i <= 27; i++) {
		for (int j = i; j <= 27; j++) {
			if ((i + j) % 28 == 0) {
				if (i != j) dem += (1ll * t[i] * t[j]);
				else dem += (1ll * t[i] * (t[i] - 1) / 2);
			}
		}
	}
	cout << dem;
}