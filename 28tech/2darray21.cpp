#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

// flood fill
int a[100][100];
bool visited[100][100];

int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

struct Node{
    int x, y;
};

int main(){
    int n; cin >> n;
    int s, t, u, v; cin >> s >> t >> u >> v;
    s--; t--; u--; v--;
    for(int i =0; i <n; ++i)
    for(int j=0; j <n; ++j) cin >> a[i][j];
    memset(visited, 0, sizeof(visited));
    queue<Node> q;
    if(a[s][t] == 1){
        q.push({s, t});
        visited[s][t] = true;
    }
    bool is = false;
    while(!q.empty()){
        Node cur = q.front();
        q.pop();
        int x = cur.x, y = cur.y;
        if(x == u && y==v){
            is = true;
            break;
        }
        for(int i=0; i < 8; ++i){
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx >= 0 && nx < n && ny >= 0 && ny < n && a[nx][ny]==1 && !visited[nx][ny]){
                visited[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
    cout << (is ? "YES" : "NO");
}
