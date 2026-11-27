#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool is(string &a, string &b){
    if(a.size() > b.size()) return false;
    for(size_t i = 0; i < a.size(); i++)
    if(a[i] != b[i]) return false;
    return true;
}

int main(){
	int n; cin >> n;
    vector<string> v(n);
    for(int i =0; i < n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    for(int i = 0; i < n-1; ++i){
        if(is(v[i], v[i+1])){
            cout << "29tech\n";
            return 0;
        }
    }
    cout << "28tech\n";
}
