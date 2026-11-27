#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<ll> a(n+1);
    vector<int> l(n+1), r(n+1);
    set<pair<ll, int>> se;
    ll sum = 0;
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        sum += a[i];
        l[i] = i-1;
        r[i] = (i == n) ? 0 : i+1;
        se.insert({a[i], i});
    }
    bool is = false;
    for(int i = 0; i < n-1; ++i){
        ll maxx = se.rbegin()->first;
        if(!is && maxx*2 > sum) is = true;
        int u; ll w;
    if(!is){
        auto it = se.lower_bound({maxx, 0});
        w = it->first;
        u = it->second;
        se.erase(it);
    } else{
        auto it = se.begin();
        w = it->first;
        u = it->second;
        se.erase(it);
    }
    cout << u << " " << w << endl;
    sum -= w;
    ll half = w/2;
    if(l[u] != 0){
        se.erase({a[l[u]], l[u]});
        a[l[u]] += half;
        sum += half;
        se.insert({a[l[u]], l[u]});
    }
    if(r[u] != 0){
        se.erase({a[r[u]], r[u]});
        a[r[u]] += half;
        sum += half;
        se.insert({a[r[u]], r[u]});
    }
    if(l[u] != 0) r[l[u]] = r[u];
    if(r[u] != 0) l[r[u]] = l[u];
    }
    auto cuoi = *se.begin();
    cout << cuoi.second << " " << cuoi.first << endl;
}

