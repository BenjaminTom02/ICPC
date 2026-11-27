#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll dp[MAX][MAX];
int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    int a[MAX][MAX];
    int row[MAX] = {0}, col[MAX] = {0};
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> a[i][j];
    for(int i = 0; i < n; ++i){
    for(int j = 0; j < m; ++j){
    if(a[i][j] == 28){
        row[i] = 1;
        col[j] = 1;
    }
}}
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            if (row[i] || col[j])
                a[i][j] = 28;
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j)
            cout << a[i][j] << " ";
            cout << endl;
    }
}
