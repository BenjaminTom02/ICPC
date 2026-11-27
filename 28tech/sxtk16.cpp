#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool cmp(pair<int, int> x, pair<int, int> y){
	return x.second < y.second;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
	pair<int, int> a[n];
	for(int i = 0; i < n; ++i)
	cin >> a[i].first >> a[i].second;
	sort(a, a+n, cmp);
	int dem = 1, check = a[0].second;
	for(int i = 1; i < n; ++i){
		if(a[i].first > check){
			++dem;
			check = a[i].second;
		}
	}
	cout << dem << endl;
}
