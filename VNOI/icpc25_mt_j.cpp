#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

// loang -> bfs
int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

char a[105][105];
int dist[105][105][5];

struct Point{
    int r, c, hp;
};

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int r, c; cin >> r >> c;
    int start1 = 0, start2 = 0;
    for(int i = 0; i < r; ++i){
        for(int j = 0; j < c; ++j){
            cin >> a[i][j];
            if(a[i][j] == 'S'){
                start1 = i;
                start2 = j;
            }
        } 
    }
    for(int i = 0; i < r; ++i){
        for(int j = 0; j < c; ++j){
            for(int hp = 1; hp <= 3; ++hp) dist[i][j][hp] = -1;
        }
    }
    queue<Point> q;
    q.push({start1, start2, 3});
    dist[start1][start2][3] = 0;
    while(!q.empty()){
        Point p = q.front();
        q.pop();
        if(a[p.r][p.c] == 'D'){
            cout << dist[p.r][p.c][p.hp] << endl;
            return 0;
        }
        for(int i = 0; i < 4; ++i){
            int nr = p.r + dx[i];
            int nc = p.c + dy[i];
            if(nr < 0 || nr >= r || nc < 0 || nc >= c) continue;
            int newhp = p.hp;
            if(a[nr][nc] == '+') newhp = p.hp-1;
            if(newhp > 0 && dist[nr][nc][newhp] == -1){
                dist[nr][nc][newhp] = dist[p.r][p.c][p.hp] + 1;
                q.push({nr, nc, newhp});
            }
        }
    }
    cout << "-1\n";
}
