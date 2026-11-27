#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    set<int, greater<int>> se;
    for(int i = 0; i < n; ++i){
        ll x; cin >> x;
        se.insert(x);
    }
    cout << se.size() << endl;
    for(auto x : se) cout << x << " ";
}