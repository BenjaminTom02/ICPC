#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n, m;
vector<int> h;
vector<vector<int>> adj;
bool ok(int minh, int maxh){
    if(h[1] < minh || h[1] > maxh) return 0;
    if(h[2] < minh || h[2] > maxh) return 0;
    vector<int> visit(n+1, 0);
    queue<int> q;
    q.push(1);
    visit[1] = 1;
    while(!q.empty()){
        int u = q.front();
        q.pop();
        if(u == 2) return 1;
        for(auto v : adj[u]){
            if(!visit[v] && h[v] >= minh && h[v] <= maxh){
                visit[v] = 1;
                q.push(v);
            }
        }
    }
    return 0;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    cin >> n >> m;
    h.resize(n+1);
    vector<int> memo;
    for(int i = 1; i <= n; ++i){
        cin >> h[i];
        memo.push_back(h[i]);
    }
    adj.assign(n+1, vector<int>());
    for(int i = 0; i < m; ++i){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    sort(memo.begin(), memo.end());
    memo.erase(unique(memo.begin(), memo.end()), memo.end());
    int res = 1e9, l = 0, r = 0, k = memo.size();
    while(r < k){
        if(memo[l] > h[1] || memo[l] > h[2]) break;
        if(ok(memo[l], memo[r])){
            res = min(res, memo[r] - memo[l]);
            ++l;
        }
        else ++r;
    }
    cout << res;
}
