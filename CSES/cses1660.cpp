#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n, x; cin >> n >> x;
    vector<int> a(n+1);
    for(int i = 1; i <= n; ++i) cin >> a[i];
    map<ll, int> dem;
    dem[0] = 1;
    ll pre = 0, ans = 0;
    for(int i = 1; i <= n; ++i){
        pre += a[i];
        ans += dem[pre - x];
        dem[pre]++;
    }
    cout << ans;
}