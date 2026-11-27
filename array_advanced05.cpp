#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int> b(m);
	for (int i = 0; i < m; i++) {
		cin >> b[i];
	}
	int i = 0, j = 0;
	while (i < n && j < m) {
		if (a[i] < b[j]) {
			cout << a[i] << " ";
			i++;
		}
		else if (a[i] == b[j]) {
			cout << a[i] << " " << b[j] << " ";
			i++; j++;
		}
		else {
			cout << b[j] << " ";
			j++;
		}
	}
	while (i < n) {
		cout << a[i] << " ";
		i++;
	}
	while (j < m) {
		cout << b[j] << " ";
		j++;
	}
}