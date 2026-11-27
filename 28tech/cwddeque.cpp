#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main(){
    long q; cin >> q;
    deque<pair<ll, ll>> dq;
    while(q--){
        int t; cin >> t;
        if(t == 1){
            ll x, c; cin >> x >> c;
            if (!dq.empty() && dq.back().first == x) dq.back().second += c; 
            else dq.emplace_back(x, c);
        } else {
            ll c; cin >> c;
            ll ss = 0;
            while(c > 0){
                auto& f = dq.front();
                ll n = min(c, f.second);
                ss += n*f.first;
                f.second -= n;
                c -= n;
                if(f.second == 0) dq.pop_front();
            }
            cout << ss;
        }
    }
}