#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MAX = 1e5+5;

int a[MAX], b[MAX];
vector<int> adj[MAX], way;
bool ok = true;
void dfs1(int u, int p){
    ll sum = 0;
    for(auto v : adj[u]){
        if(v != p){
            dfs1(v, u);
            sum += b[v];
        }
    }
    if(u == 1){
        if(a[1] != sum) ok = false;
    }
    else{
        b[u] = a[u] - sum;
        if(b[u] <= 0) ok = false;
    }
}

void dfs2(int u, int p){
    way.push_back(u);
    for(auto v : adj[u]){
        if(v != p){
            while(b[v] > 0){
                b[v]--;
                dfs2(v, u);
                way.push_back(u);
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    for(int i = 1; i < n; ++i){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    } 
    dfs1(1, 0);
    if(!ok){
        cout << "0\n";
        return 0;
    }
    dfs2(1, 0);
    for(int i = 0; i < way.size(); ++i) cout << way[i] << " ";
}
