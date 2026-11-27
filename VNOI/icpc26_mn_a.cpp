#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll pos(ll dau, ll v, ll t, ll lim){
    ll l = lim-1;
    ll vir = (dau - 1) + v * t;
    ll ck = 2*l;
    ll mod = (vir % ck + ck) % ck;
    if(mod <= l) return mod+1;
    else return ck - mod + 1;
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    ll n, m, x, y, vx, vy; cin >> n >> m >> x >> y >> vx >> vy;
    int q; cin >> q;
    while(q--){
        ll t; cin >> t;
        ll xt = pos(x, vx, t, n);
        ll yt = pos(y, vy, t, m);
        cout << xt << " " << yt << endl;
    }
}   