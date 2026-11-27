#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<ll> a(n), b(n);
    for(int i = 0; i < n; ++i) cin >> a[i] >> b[i];
    ll suffix[n];
    suffix[n-1] = a[n-1];
    for(int i = n-2; i >= 0; --i) suffix[i] = max(a[i], suffix[i+1]);
    int q; cin >> q;
    while(q--){
        ll t; cin >> t;
        auto it = upper_bound(b.begin(), b.end(), t);
        int id = it-b.begin();
        cout << suffix[id] << endl;
    }
}