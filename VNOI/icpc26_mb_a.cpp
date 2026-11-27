#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n; cin >> n;
    vector<ll> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    ll pair = 0, l = 0;
    ll p1 = -1, p2 = -1, pl1 = -1, pl2 = -1;
    for(int r = 0; r < n; ++r){
        if(r > 0 && a[r] != a[r-1]){
            p2 = p1;
            pl2 = pl1;
            p1 = a[r-1];
            pl1 = r-1;
            if(p2 != -1){
                bool inc = (p2 < p1 && p1 < a[r]);
                bool dec = (p2 > p1 && p1 > a[r]);
                if(inc || dec) l = max(l, pl2 + 1);
            }
        }
        if(r > l) pair += (r - l);
    }
    cout << pair << endl;
}