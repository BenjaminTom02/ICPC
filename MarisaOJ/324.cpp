#include <bits/stdc++.h>
using namespace std;

// bai toan ma di tuan
int n, m;
int a[10][10];

int dx[] = {-2, -1, 1, 2, 2, 1, -1, -2};                     // vd: dx=-2 va dy=+1: lên 2, sang phải 1--> mã đi theo hình chữ L
int dy[] = {1, 2, 2, 1, -1, -2, -2, -1};                     // quy luat: abs(dx[i]) + abs(dy[i]) == 3

int is(int x, int y){
    return x >= 0 && x < n && y >= 0 && y < m && a[x][y] == 0; // ko ra ngoai dong/cot, chx có bước đi vào ô này
}

int sol(int x, int y, int move){
    a[x][y] = move;                                           // đang ở ô a[x][y] va di luot thứ move
    if(move == n*m) return 1;
    for(int i=1; i <8; ++i){
        int nx = x + dx[i];                                   // toa do cua quan ma
        int ny = y + dy[i];
        if(is(nx, ny))                                        
           if(sol(nx, ny, move+1)) return 1;
    }
    a[x][y] = 0;                                               // quay lui
    return 0;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>m;
    for(int i=0; i <n; ++i)
    for(int j=0; j <m; ++j) a[i][j] = 0;
    if(sol(0, 0, 1)){
        for(int i=0; i< n;++i){
            for(int j=0; j<m; ++j)
                cout << setw(3) << a[i][j] << " ";              // setw(3): canh lề và định dạng độ rộng =3
                cout << endl;
        }
    } 
    else return 0;
}
