#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX =500005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

struct fenwick{
    int n;
    vector<ll> bit;
    fenwick(int n_=0){
        init(n_);
    }
    void init(int n_){
        n = n_;
        bit.assign(n+1, 0);
    }
    void add(int i, ll val){
        for(; i <= n; i += i & -i) bit[i] += val;
    }
    ll sum(int i){
        if(i <= 0) return 0;
        if(i>n) i=n;
        ll sum=0;
        for(; i>0; i -=i &-i) sum += bit[i];
        return sum;
    }
};

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, q; cin >> n >> q;
    vector<int> a(n+1);
    for(int i = 1; i<=n; ++i) cin >> a[i];
    fenwick dembit(MAX), tongbit(MAX);
    auto id = [&](int v){
        if(v <0) v =-1;
        if(v>MAX) v =MAX;
        return v+1;
    };
    for(int i = 1;i <=n; ++i){
        dembit.add(id(a[i]), 1);
        tongbit.add(id(a[i]),a[i]);
    }
    while(q--){
        int t; cin >> t;
        if(t== 1){
            int x, y; cin >> x >> y;
            int old = a[x];
            dembit.add(id(old), -1);
            tongbit.add(id(old),-old);
            a[x] = y;
            dembit.add(id(y), 1);
            tongbit.add(id(y), y);
        } else if(t==2){
            int l, r; cin >> l>> r;
            if(l > r){
                cout << (ll)n* l <<endl;
                continue;
            }
            ll demlel = dembit.sum(id(l));
            ll tonglel = tongbit.sum(id(l));
            ll demler = dembit.sum(id(r));
            ll tongler = tongbit.sum(id(r));
            ll u = (ll)l*demlel;
            ll i = tongler-tonglel; 
            ll o = (ll)r *((ll)n- demler);
            ll ans = u+i+o;
            cout << ans <<endl;
        }
    }
}
