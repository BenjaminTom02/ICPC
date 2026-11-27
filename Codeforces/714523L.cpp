#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MAX = 16112024;

vector<ll> cand;
vector<ll> res;
int dfs(int id, ll cur, vector<ll>& choose){
    if(cur == MAX){
        res = choose;
        return 1;
    }
    if(id == cand.size()) return 0;
    if(dfs(id+1, cur, choose)) return 1;
    if(MAX % (cur * cand[id]) == 0){
        choose.push_back(cand[id]);
        if(dfs(id+1, cur * cand[id], choose)) return 1;
        choose.pop_back();
    }
    return 0;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<int> dem(10005, 0);
    for(int i = 0; i < n; ++i){
        ll x; cin >> x;
        if(MAX % x == 0 && dem[x] < 3){
            cand.push_back(x);
            ++dem[x];
        }
    }
    vector<ll> choose;
    if(dfs(0, 1, choose)){
        cout << res.size() << endl;
        for(int i = 0; i < res.size(); ++i){
            if(i == res.size()-1) cout << res[i];
            else cout << res[i] << " ";
        }
        cout << endl;
    }
    else cout << "0\n";
}
