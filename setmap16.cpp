#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
	map<string, string> mp;
	for (int i = 1; i <= n; i++) {
		string id; cin >> id;
		cin.ignore();
		string name; getline(cin, name);
		mp[id] = name;
	}
	int query; cin >> query;
	for (int i = 1; i <= query; i++) {
		string id; cin >> id;
		if (mp.count(id)) {
			cout << mp[id] << endl;
		}
		else {
			cout << "NOT FOUND" << endl;
		}
	}
}