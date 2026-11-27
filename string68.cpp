#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	vector<string> v(16);
    v[0] = "()";
    for(int i = 1; i<= 15; ++i){
        string s = "(";
        for(int j =0; j <i; ++j){
            if(j > 0) s += ',';
            s += v[j];
        }
        s += ')';
        v[i] = s;
    }
    int t; cin >> t;
    cin.ignore();
    while(t--){
        string a, b;
        getline(cin, a);
        getline(cin, b);
        int x = find(v.begin(), v.end(), a) -v.begin();
        int y = find(v.begin(), v.end(), b) -v.begin();
        int z = x+y;
        cout << v[z] << endl;
    }
}
