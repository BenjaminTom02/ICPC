#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int main() {
	int n; cin >> n;
	int a[n], res[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	for(int i = 0; i <n; ++i){
		int d1= 0, d2 = 0;
		for(int j = 0; j < i; ++j)
            if(a[j] > a[i]) ++d1;
		for(int j = i+1; j < n; ++j)
		    if(a[j] < a[i]) ++d2;
		cout << d1 << " " << d2 << endl;
	}
}