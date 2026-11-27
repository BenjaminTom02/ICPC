#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

string chuyen(int n){
    if(n ==0) return "{}";
    string res = "{";
    for(int i = 0; i < n; i++){
        if (i > 0) res += ",";
        res += chuyen(i);
    }
    res += "}";
    return res;
}

int main(){
	int t; cin >> t;
    cin.ignore();
    while(t--){
        string s; getline(cin, s);
        int cong = s.find('+');
        int a = stoi(s.substr(0, cong));
        int b = stoi(s.substr(cong + 1));
        int c = a+b;
        cout << chuyen(a) << "+" << chuyen(b) << "=" << chuyen(c) << endl;
    }
}
