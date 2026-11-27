#include <bits/stdc++.h>
using namespace std;

// bai toan nguoi ban hang
// do mang di tu 0->n, nen a[4][1] = a[3][0]
int n, a[100][100], ans = 1e9;
int visited[100];
vector<int> path, best;

void quaylui(int m, int dem, int gia){
    if(dem==n){
        int total = gia + a[m][0];
        if(total < ans){
            ans = total;
            best = path;
        }
        return;
    }
    for(int i=0; i < n; ++i){
        if(!visited[i]){
        visited[i] = 1;
        path.push_back(i);
        quaylui(i, dem+1, gia + a[m][i]);
        visited[i] = 0;
        path.pop_back();
        }
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >> n;
    for(int i=0; i <n; ++i)
    for(int j=0; j<n; ++j) cin >> a[i][j];
    visited[0] = 1;
    path.push_back(0);
    quaylui(0, 1, 0);
    cout << ans;
}
