#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAX = 4e5+5;

int cnt[MAX];         
int cost[MAX];
int visited[MAX];
int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n; cin >> n;
    memset(visited, -1, sizeof(visited));
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        int tmp = x, step = 0;
        while(true){
            int v = tmp, buoc = 0;
            while(v < MAX){
                if(visited[v] != i){
                    visited[v] = i;
                    cnt[v]++;
                    cost[v] += (step + buoc);
                }
                v = v*2+1;
                ++buoc;
            }
            if(tmp == 0) break;
            tmp /= 2;
            ++step;
        }
    }
    int minn = 1e9;
    for(int i = 0; i < MAX; ++i){
        if(cnt[i] == n) minn = min(minn, cost[i]);
    }
    cout << minn << endl;
}