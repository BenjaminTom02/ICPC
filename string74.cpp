#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	string s; cin >> s;
    unordered_map<char,int> freq;
    for(char c : s) freq[c]++;
    unordered_map<int,int> dem; 
    for(auto &p : freq) dem[p.second]++;
    if(dem.size() == 1) cout << "28tech\n";
    else if(dem.size() ==2){
        auto it =dem.begin();
        int f1 = it->first, c1 = it->second;
        it++;
        int f2 = it->first, c2 = it->second;
        if((f1 == 1 && c1 == 1) || (f2 == 1 && c2 == 1)) cout << "28tech\n";
        else if((abs(f1 - f2) == 1) && ((f1 > f2 && c1 == 1) || (f2 > f1 && c2 == 1))) cout << "28tech\n";
        else cout << "29tech\n";

    } else cout << "29tech\n";
}
