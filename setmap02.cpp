#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<ll, int> mp;
    for(int i = 0; i < n; ++i){
        ll x; cin >> x;
        mp[x]++;
    }
    int q; cin >> q;
    while(q--){
        ll x; cin >> x;
        cout << (mp[x] != 0 ? "YES\n" : "NO\n");
    }
}