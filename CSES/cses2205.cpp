#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<string> s = {"0", "1"};
    for(int i = 2; i <= n; ++i){
        int m = s.size();
        for(int j = m-1; j >= 0; --j) s.push_back(s[j]);
        for(int j = 0; j < m; ++j) s[j] = "0" + s[j];
        for(int j = m; j < 2*m; ++j) s[j] = "1" + s[j];
    }
    for(auto x : s) cout << x << endl;
}
