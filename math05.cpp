#include<iostream>
#include<iomanip>
#include<cmath>
typedef long long ll;
using namespace std;

bool nt(int n) {
	if (n < 2) return false;
	for (int i = 2; i <= sqrt(n); i++) {
		if (n % i == 0) return false;
	}
	return true;
}

int main() {
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		for (int p = 1; p <= n / 2; p++) {
			int q = n - p;
			if (nt(p) && nt(q)) {
				cout << p << " " << q << endl;
			}
		}
		cout << endl;
	}
}