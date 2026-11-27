#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n, m;
vector<string> matrix;
string target = "YOKOHAMA";
int dr[] = {-1, 1, 0, 0};
int dc[] = {0, 0, -1, 1};

int dfs(int r, int c, int id){
    if(id == 7) return 1;
    int total = 0;
    for(int i = 0; i < 4; ++i){
        int nr = r + dr[i];
        int nc = c + dc[i];
        if(nr >= 0 && nr < n && nc >= 0 && nc < m){
            if(matrix[nr][nc] == target[id+1])
            total += dfs(nr, nc, id+1);
        }
    }
    return total;
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    cin >> n >> m;
    matrix.resize(n);
    for(int i = 0; i < n; ++i) cin >> matrix[i];
    int ans = 0;
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            if(matrix[i][j] == 'Y') ans += dfs(i, j, 0);
        }
    }
    cout << ans << endl;
}