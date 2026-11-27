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
	int n; cin >> n;
	int a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	bool is = true;
	for(int i = 0; i < n-1; ++i){          // vi a[i+1] == a[n] thi truy cap ngoai mang
		if(a[i] >= a[i+1]){
            is = false;
			break;
		} 
	}
	cout << (is ? "YES" : "NO");
}
