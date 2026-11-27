#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const ll MAX = -1e18;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    //freopen("HI.IN", "r", stdin);
    //freopen("HI.OUT", "w", stdout);
    ll q, x; cin >> q >> x;
    ll a[q];
    for(int i =0; i < q; ++i) cin >> a[i];
    ll m = -1e18, n = -1e18, p = -1e18, res = -1e18;
    for(int i = 0; i <q; ++i){
        ll gt = a[i];
        ll gtx = a[i]*x;
        ll aa = m, bb = n, cc = p;
        m = max(aa + gt,gt);
        n = max({(bb ==MAX ?MAX : bb+gtx), (aa == MAX ? MAX : aa+gtx), gtx});
        ll c = (cc == MAX ? MAX : cc+gt);
        ll b = (bb ==MAX ? MAX : bb+gt);
        p = max(c, b);
        res = max({res, m, n, p});
    }
    cout << res;
}
