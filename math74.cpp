#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int MOD = 1e9 + 7;

int main() {
	ll n; cin >> n;
	ll thuaSo = -1, sm = -1;
	for (int i = 2; i <= sqrt(n); i++) {
		if (n % i == 0) {
			int cnt = 0;
			while (n % i == 0) {
				++cnt;
				n /= i;
			}
			if (cnt > sm) {
				sm = cnt;
				thuaSo = i;
			}
		}
	}
	if (n != 1) { 
		if (1 > sm) {
			sm = 1;
			thuaSo = n;
		}
	}
	cout << thuaSo << " " << sm;
}