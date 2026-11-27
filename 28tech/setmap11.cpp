#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    set<ll> a, b; 
    ll x;
    for(int i = 0; i < n; ++i){
        cin >> x;
        a.insert(x);
    }
    for(int i = 0; i < m; ++i){
        cin >> x;
        b.insert(x);
    }
    vector<ll> res;
    for(auto x : a)
    if(b.find(x) == b.end())
    res.push_back(x);
    for(auto x : res) cout << x << " ";
}