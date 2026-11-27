#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool nt(int n){
    if(n < 2) return false;
	for(int i = 2; i <= sqrt(n); ++i)
	if(n % i ==0) return false;
	return true;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
	int a[n];
	bool ok = true;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
		if(!nt(a[i])) ok = false;
	} 
	cout << (ok ? "28tech" : "29tech");
}
