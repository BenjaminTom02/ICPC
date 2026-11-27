#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 55;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int n, m;
int a[MAX][MAX];
bool visited[MAX][MAX];
int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
int rc[205];
int ra[205][2500];

int dfs(int i, int j, int val){
    if(i<0 || i>=n || j<0 || j>=m) return 0;
    if(visited[i][j] || a[i][j] != val) return 0;
    visited[i][j] = true;
    int area = 1;
    for (int k = 0; k < 8; k++)
    area += dfs(i + dx[k], j + dy[k], val);
    return area;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];
    memset(visited, false, sizeof(visited));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!visited[i][j]) {
                int val = a[i][j];
                int area = dfs(i, j, val);
                int idx = val + 100; 
                ra[idx][rc[idx]++] = area;
            }
        }
    }
    for (int v = -100; v <= 100; v++) {
        int idx = v + 100;
        if (rc[idx] > 0) {
            sort(ra[idx], ra[idx] + rc[idx]);
            cout << v << " : ";
            for (int i = 0; i < rc[idx]; i++)
                cout << ra[idx][i] << " ";
            cout << "\n";
        }
    }
}
