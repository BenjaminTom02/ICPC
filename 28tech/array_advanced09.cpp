#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
	map<int, int> mp;
	int a[n];
	for(int i = 0; i < n; ++i){
		cin >> a[i];
		mp[a[i]]++;
	}
	for(auto &p : mp)
	cout << p.first << " " << p.second << endl;
	cout << endl;
    map<int, bool> in;
	for(int i = 0; i < n; ++i){
		if(!in[a[i]]){         
			cout << a[i] << " " << mp[a[i]] << "\n";
			in[a[i]] = true;  
		}
	}
}