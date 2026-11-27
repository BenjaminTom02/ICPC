#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s; getline(cin, s);
    set<string> se;
    stringstream ss(s);
    string c;
    while(ss >> c) se.insert(c);
    cout << se.size() << endl;
    if(!se.empty()) cout << *se.begin() << " " << *se.rbegin() << endl;
}