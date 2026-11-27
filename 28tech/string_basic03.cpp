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
	int sum = 0;
	for(char c: s){
		if(isdigit(c)) sum += c - '0';
	}
	cout << sum;
}
