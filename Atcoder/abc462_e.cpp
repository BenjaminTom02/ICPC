#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll a, b, x, y; cin >> a >> b >> x >> y;
        x = abs(x);
        y = abs(y);
        ll chung = min(x, y);
        ll res = chung * 2 * min(a, b);
        ll remx = x-chung, remy = y-chung;
        ll trem = max(remx, remy);
        ll cost1 = min(a + b, 4 * min(a, b));
        ll cap = trem/2;
        res += cap*cost1;
        if(trem % 2!= 0){
            if(remx > 0) res += min(a, 3*b);
            else res += min(b, 3*a);
        }
        cout << res << endl;
    }
}