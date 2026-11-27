#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll inf = 1e18;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n, m; ll y; cin >> n >> m >> y;
    int vn = n+1;
    vector<vector<pair<int, ll>>> adj(n + 2);
    for(int i = 0; i < m; ++i){
        int u, v; ll t; cin >> u >> v >> t;
        adj[u].push_back({v, t});
        adj[v].push_back({u, t});
    }
    for(int i = 1; i <= n; ++i){
        ll x; cin >> x;
        adj[i].push_back({vn, x+y});
        adj[vn].push_back({i, x});
    }
    vector<ll> dis(n+2, inf);
    set<pair<ll, int>> se;
    dis[1] = 0;
    se.insert({0, 1});
    while(!se.empty()){
        auto it = *se.begin();
        se.erase(se.begin());
        ll d = it.first;
        int u = it.second;
        for(int i = 0; i < adj[u].size(); ++i){
            int v = adj[u][i].first;
            ll w = adj[u][i].second;
            if(dis[u]+w < dis[v]){
                if(dis[v] != inf) se.erase({dis[v], v});
                dis[v] = dis[u]+ w;
                se.insert({dis[v], v});
            }
        }
    }
    for(int i = 2; i <= n; ++i){
        cout << dis[i];
        if(i==n) continue;
        else cout << " ";
    }
    cout << endl;
}