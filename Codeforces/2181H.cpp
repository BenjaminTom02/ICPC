#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// nếu tồn tại 1 bộ 3 (wp, hp, dp) sao cho wp.hp.dp = n và wp|w, hp|h, dp|d (a|b la a%b==0)
// thì pp greedy lấy gcd sẽ luôn tìm đc bộ 3 số thỏa mãn
ll gcd(ll a, ll b){
    while(b != 0){
        a %= b;
        swap(a, b);
    }
    return a;
}

int main(){
    ll w, h, d; cin >> w >> h >> d;
    ll n; cin >> n;
    ll wp = __gcd(n, w);
    ll nw = n / wp;
    ll hp = __gcd(nw, h);
    ll nh = nw / hp;
    ll dp = __gcd(nh, d);
    ll nd = nh / dp;
    if(nd == 1) cout << wp-1 << " " << hp-1 << " " << dp - 1 << endl;
    else cout << "-1\n";
}