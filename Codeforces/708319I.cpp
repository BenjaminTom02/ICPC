#include<bits/stdc++.h>
using namespace std;
using ll = long long;

struct Bottle{
    ll a, b;
};

bool cmp(Bottle& x, Bottle& y){
    return x.a * y.b > x.b * y.a;
}

void solve(){
    int n, m; cin >> n >> m;
    vector<Bottle> S(n), T(m);
    for(int i = 0; i < n; ++i) cin >> S[i].a;
    for(int i = 0; i < n; ++i) cin >> S[i].b;
    for(int i = 0; i < m; ++i) cin >> T[i].a;
    for(int i = 0; i < m; ++i) cin >> T[i].b;
    sort(S.begin(), S.end(), cmp);
    sort(T.begin(), T.end(), cmp);
    ll cura = 0, curb = 0, id = 0, curta = 0, curtb = 0;
    for(int i = 0; i < m; ++i){
        curta += T[i].a;
        curtb += T[i].b;
        while(id < n && cura + S[id].a < curta){
            cura += S[id].a;
            curb += S[id].b;
            ++id;
        }
        ll rem1 = curta - cura, rem2 = curtb - curb;
        if(id < n){
            if(rem2 * S[id].a < rem1 * S[id].b){
                cout << "No\n";
                return;
            }
        } 
    }
    cout << "Yes\n";
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    solve();
}
