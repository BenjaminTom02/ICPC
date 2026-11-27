#include <bits/stdc++.h>
using namespace std;

// dof minf
int n, m;
int a[20][20];
int res[20][20];

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};            // 8 huong: tren, duoi, trai, phai, tren phai/trai, duoi phai/trai
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

int cnt(int i, int j){                             // dem minf trong 8 huong
    int dem =0;
    for(int d=0; d <8; ++d){
        int ni = i +dx[d];
        int nj = j+ dy[d];
        if(ni >= 0 && ni < n && nj >= 0&& nj < m) 
        dem += res[ni][nj];                        // tim thay minf
    }
    return dem;
}

int check(int i, int j){                           // cat nhanhs de toi uu hoa quay lui
    if(i >1){
        for(int y=0; y <m; ++y)
        if(cnt(i-2, y) != a[i-2][y])
        return 0;
    }
    if(i >0){
        for(int y= 0; y+1 <j; ++y)
            if(cnt(i-1, y) != a[i-1][y])
            return 0;
    }
    return 1;
}

int quaylui(int i, int j){
    if(i==n){
        for(int x=0; x < n; ++x)
        for(int y=0; y<m; ++y)
        if(cnt(x, y) !=a[x][y]) return 0;           // tong so mìn phai(cnt) phải = a[x][y]
        return 1;
    }
    if(!check(i, j)) return 0;
    int ni = i+(j+1)/m;                             // tinh toa do + duyet het cac huong
    int nj = (j+1)%m;
    for(int k=0; k<= 1; ++k){                       // k=0: ko dat min, k=1: dat min
        res[i][j] = k;
        if(quaylui(ni, nj)) return 1;
    }
    return 0;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>m;
    for(int i=0; i<n; ++i)
    for(int j=0; j <m; ++j) cin >> a[i][j];
    if(quaylui(0, 0)){
    for(int i=0; i <n; ++i){
        for(int j=0; j < m; ++j)
        cout << res[i][j] << " ";
        cout << endl;
    }
}
}
