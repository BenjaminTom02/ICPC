#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int main() {
	int n; cin >> n;
	int a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	for(int i =1; i < n; ++i){
        if(a[i] > a[i-1]) cout << a[i] << " ";
	}
}