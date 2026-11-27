#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<int, int> mp;
    for(int i = 0; i < n; ++i){
        set<int> row;
        for(int j = 0; j < n; ++j){
            int x; cin >> x;
            row.insert(x);
        }
        for(int x : row)
        if(mp[x] == i) mp[x]++;
    }
    vector<int> res;
    for (auto [val, cnt] : mp)
    if (cnt == n) res.push_back(val);
    if (res.empty()) cout << "NOT FOUND";
    else {
        sort(res.begin(), res.end());
        for (int x : res) cout << x << " ";
    }
}