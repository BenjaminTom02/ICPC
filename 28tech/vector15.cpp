#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

vector<int> is(vector<int> v){
    vector<int> ans;
    if(v.empty()) return ans;
    ans.push_back(v[0]);
    for(int i = 1; i < v.size(); ++i)
    if(v[i] != v[i-1]) ans.push_back(v[i]);
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
    vector<int> res = is(v);
    for(int x : res) cout << x << " ";
}