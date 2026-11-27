#include<iostream>
#include<set>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
//const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    ll a[n];
    set<ll> b;
    ll x;
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i){
        cin >> x;
        b.insert(x);
    }
    for(auto x : a)
    cout << (b.find(x) == b.end() ? "29tech " : "28tech ");
}