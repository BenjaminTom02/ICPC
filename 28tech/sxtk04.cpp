#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i  = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    ll ans = 1e9;
    for(int i = 0; i+1 < n; ++i)
    ans = min(ans, a[i+1] - a[i]);
    cout << ans;
}