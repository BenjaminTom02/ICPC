#include <bits/stdc++.h>
using namespace std;

// tim tu
int n, m;
char a[6][6];
string s;
bool visited[6][6];
bool found = false;

int dx[] = {-1, 1, 0, 0};                              // len, xuong
int dy[] = {0, 0, -1, 1};                              // trai, phai

void quaylui(int x, int y, int pos){
    if(found) return;
    if(pos== s.size()){
        found =true;                                   // ghep xong tu roi
        return;
    }
    for(int i=0; i < 4; ++i){
        int nx = x + dx[i];                            // toa do moi
        int ny = y + dy[i];
        if(nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] && a[nx][ny]== s[pos]){
            visited[nx][ny] =true;
            quaylui(nx, ny, pos+1);
            visited[nx][ny]= false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> a[i][j];
    cin >> s;
    for(int i=0; i < n; ++i)
        for(int j=0; j <m; ++j)
            if(a[i][j]== s[0]){
                memset(visited, 0, sizeof(visited));
                visited[i][j] = true;
                quaylui(i, j, 1);                            // ghep tu ki tu thu 2
                if(found){
                    cout << "YES";
                    return 0;
                }
            }
    cout << "NO";
}
