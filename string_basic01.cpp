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
	string s; cin >> s;
	if(s.size() % 2 == 0) cout << "NOT FOUND\n";
	else cout << s[(s.size() - 1) / 2];
}
