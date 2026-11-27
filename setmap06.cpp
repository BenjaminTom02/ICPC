#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    set<pair<ll, ll>> se;
    for(int i = 0; i < n; ++i){
        ll x, y; cin >> x >> y;
        se.insert({x, y});
    }
    cout << se.size();
}