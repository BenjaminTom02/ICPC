#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int n; cin >> n;
    string s; cin >> s;
    int k; cin >> k;
    string res = "";
    for(char c : s) {
        if(c >= 'a' && c <= 'z') res += (char)('a' + (c - 'a' + k) % 26);
        else if(c >= 'A' && c <= 'Z') res += (char)('A' + (c - 'A' + k) % 26);
        else res += c;
    }
    cout << res;
}
