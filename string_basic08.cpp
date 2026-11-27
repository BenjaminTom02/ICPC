#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 55;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s; cin >> s;
    string res = "";
    for(char c : s){
        if(c != '2' && c!='8' && c!='t' && c != 'e' && c != 'c' && c != 'h') res += c;
    }
    if (res.empty()) cout << "EMPTY\n";
    else cout << res << "\n";
}
