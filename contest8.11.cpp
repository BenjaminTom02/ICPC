#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n, m; cin >> n >> m;
    vector<ll> a(n), b(m);
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    sort(b.begin(), b.end());
    vector<int> cnt(5, 0);
    for(auto x : b)
    if (x < 5) cnt[x]++;
    ll ans = 0;
    for(int x : a){
        if(x == 0) continue;
        if(x == 1){
            ans += cnt[0];
            continue;
        }
        auto it = upper_bound(b.begin(), b.end(), x);
        ll dem = b.end() - it;
        ll s = dem + cnt[0] + cnt[1];
        if(x == 2) s -= (cnt[3] + cnt[4]);
        if(x == 3) s+= cnt[2];
        ans += s;
    } 
    cout << ans;
}
