#include <bits/stdc++.h>
using namespace std;
using ll =long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    ll a, b; cin >> a >> b;
    ll sqrta = floor(sqrt((long double)a));
    ll sqrtb = floor(sqrt((long double)b));
    ll res = 0;
    if(sqrta == sqrtb){
        res = (b-a+1)*sqrta;
        cout << res; 
        return 0;
    }
    {
       ll enda = (sqrta+1)*(sqrta+1)-1;
       ll dem = enda-a+1;
       res += dem*sqrta;
    }
    for(ll i = sqrta+1; i <= sqrtb-1; ++i){
        ll cnt = 2*i+1;
        res += cnt*i;
    }
    {
        ll startb = sqrtb*sqrtb;
        ll dem = b-startb+1;
        res += dem*sqrtb;
    }
    cout << res;
}
