#include<bits/stdc++.h>
using namespace std;

int a[105][105];
bool vis[105][105];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M; cin >> N >> M;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < M; ++j)
            cin >> a[i][j];
    memset(vis, 0, sizeof(vis));
    int ans = 0;
    int dr[8] = {-1,-1,-1,0,0,1,1,1};
    int dc[8] = {-1,0,1,-1,1,-1,0,1};
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            if (a[i][j] == 1 && !vis[i][j]) {
                queue<pair<int,int>> q;
                q.push({i,j});
                vis[i][j] = true;
                int cnt = 0;
                int rmin = i, rmax = i, cmin = j, cmax = j;
                while (!q.empty()) {
                    auto p = q.front(); q.pop();
                    int r = p.first, c = p.second;
                    ++cnt;
                    if (r < rmin) rmin = r;
                    if (r > rmax) rmax = r;
                    if (c < cmin) cmin = c;
                    if (c > cmax) cmax = c;
                    for (int d = 0; d < 8; ++d) {
                        int nr = r + dr[d];
                        int nc = c + dc[d];
                        if (nr >= 0 && nr < N && nc >= 0 && nc < M) {
                            if (!vis[nr][nc] && a[nr][nc] == 1) {
                                vis[nr][nc] = true;
                                q.push({nr,nc});
                            }
                        }
                    }
                }
                int area = (rmax - rmin + 1) * (cmax - cmin + 1);
                if (area == cnt) ++ans; 
            }
        }
    }
    cout << ans;
}
