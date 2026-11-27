#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// cai tui - balo vo han
int n;
ll s, maxv=0;
vector<ll> w, v;

void quaylui(int id, ll sumw, ll sumv){
    if(sumw > s) return;                                          // can nang > s -> stop
    if(id ==n){
        maxv = max(maxv, sumv);
        return;
    }
    quaylui(id+1, sumw, sumv);                                    // món thứ id+1, chứa sumw(kg), gtri là sumv
    if (sumw + w[id] <= s) quaylui(id+1, sumw+w[id], sumv+v[id]); // sumw: cân nặng hiện tai, sumv: gtri hiện tại
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >> n >>s;
    w.resize(n);
    v.resize(n);
    for(int i=0; i<n; ++i) cin >> w[i] >> v[i];
    quaylui(0, 0, 0);
    cout << maxv;
}
