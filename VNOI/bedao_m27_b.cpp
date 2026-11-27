#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int is(ll a, ll c, int p, int n1, int n2, int t1, int t2){
    if(p > 0 && a > c/p) return 0;
    ll cur = a*p;
    ll d1 = a/n1;
    if(t1 >0 && d1 > (c-cur)/t1) return 0;
    cur += d1*t1;
    ll d2 = a/n2;
    if(t2 >0 && d2 > (c-cur)/t2) return 0;
    cur += d2*t2;
    return cur <= c;
}

int main(){
    //freopen("HI.IN", "r", stdin);
    //freopen("HI.OUT", "w", stdout);
    ll c; int p, n1, n2, t1, t2; cin >> c >> p >> n1 >> n2 >> t1 >> t2;
    ll l = 0, r = c, res = 0;
    while(l <= r){
        ll mid = (l+r)/2;
        if(is(mid, c,p, n1, n2, t1, t2)){
            res = mid;
            l = mid+1;
        }
        else r = mid-1;
    }
    cout << res;
}
