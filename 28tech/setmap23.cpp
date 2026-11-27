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
        ll x; cin >> x;
        mp[x]++;
    }
    vector<pair<int, int>> v;
    for(auto x : mp){
        if(x.second % 2 ==0){
            cout << x.first << " " << x.second << endl;
            v.push_back(x);
        }
    }
    cout << endl;
    for(int i = v.size()-1; i >= 0; --i)
    cout << v[i].first << " " << v[i].second << endl;
}