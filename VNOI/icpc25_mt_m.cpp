#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

struct Point{
    int x, y;
};

int dist(Point a, Point b){
    return abs(a.x - b.x) + abs(a.y - b.y);
}

ll compute(vector<int> route, Point island, vector<Point> &p){
    ll fuel = 0, miner = 0;
    Point cur = island;
    for(auto x : route){
        fuel += 1ll* miner * dist(cur, p[x]);
        ++miner;
        cur = p[x];
    }
    fuel += 1ll* miner * dist(cur, island);
    return fuel;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<Point> v(n);
    for(int i = 0; i < n; ++i) cin >> v[i].x >> v[i].y;
    Point a, b; cin >> a.x >> a.y >> b.x >> b.y;
    ll ans = 1e18;
    for(int mask = 0; mask < (1 << n); ++mask){
        vector<int> sa, sb;
        for(int i = 0; i < n; ++i){
            if(mask & (1 << i)) sb.push_back(i);
            else sa.push_back(i);
        }
        sort(sa.begin(), sa.end());
        do{
            ll costa = compute(sa, a, v);
            sort(sb.begin(), sb.end());
            do{
                ll costb = compute(sb, b, v);
                ans = min(ans, costa + costb);
            } while(next_permutation(sb.begin(), sb.end()));
        } while(next_permutation(sa.begin(), sa.end()));
    }
    cout << ans << endl;
}
