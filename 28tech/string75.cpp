#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	string s; cin >> s;
    string res;
    for(char c:s){
        if(!res.empty() && res.back()==c) res.pop_back();
        else res.push_back(c);
    }
    cout << (res.empty() ? "Empty String\n" : res);
}
