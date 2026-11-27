#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int is(int dem, vector<ll> &q, vector<ll> &r, ll lim){
    if(dem ==0) return 1;
    for(int i =0; i < dem; ++i)
    if(q[i] * r[dem-1-i] > lim) return 0;
    return 1;
}

int main(){
    //freopen("HI.IN", "r", stdin);
    //freopen("HI.OUT", "w", stdout);
    int t; cin >> t;
    while(t--){
    int n; ll k; cin >> n >> k;
    vector<ll> q(n), r(n);
    for(int i =0; i <n; ++i){
        cin >> q[i];
        q[i]++;
    }
    for(int i =0; i <n; ++i){
        cin >> r[i];
        r[i]++;
    }
    sort(q.begin(), q.end());
    sort(r.begin(), r.end());
    ll lim = k+1;
    int t = 0, p = n;
    int ans = 0;
    while(t <= p){
        int mid = (t+p)/2;
        if(is(mid, q, r, lim)){
            ans = mid;
            t = mid+1;
        }
        else p = mid-1;
    }
    cout << ans << endl;
}
}
