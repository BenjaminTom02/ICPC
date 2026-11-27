#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, m,x, y; cin >> n >> m >> x >> y;
    int a[n][m], b[x][y];
    for(int i=0; i < n; ++i){
        for(int j=0; j <m; ++j) cin >> a[i][j];
    }
    for(int i=0; i <x; ++i){
        for(int j=0; j<y; ++j) cin >> b[i][j];
    }
    for(int i=0; i<=n-x; ++i){
        for(int j=0; j <= m-y; ++j){
            int found =1;
            for(int dx=0; dx <x && found; ++dx){
                for(int dy=0; dy <y; ++dy){
                    if(a[i+dx][j+dy] != b[dx][dy]){
                        found =0; break;
                    }
                }
            }
            if(found){
                cout << "YES"; return 0;
            }
        }
    }
    cout << "NO";
}
// kiem tra phan tu trong mang b co trong mang a?