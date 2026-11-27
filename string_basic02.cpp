#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

string rev(string s){
	reverse(s.begin(), s.end());
	return s;
}

string thuong(string s){
	for(char &c : s) c = tolower(c);
	return s;
}

string hoa(string s){
	for(char &c : s) c = toupper(c);
	return s;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	string s; cin >> s;
	cout << rev(s) << endl << thuong(s) << endl << hoa(s);
}
