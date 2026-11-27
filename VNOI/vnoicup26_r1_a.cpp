#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int q; cin >> q;
    while(q--){
        int n, m, r, c; cin >> n >> m >> r >> c;
        vector<int> vrow(n+1, 0);
        vector<int> vcol(m+1, 0);
        int d1 = 0, d2 = 0;
        int dr = 1, dc = 1, t = 0;
        while(true){
            if(!vrow[r]){
                vrow[r] = 1;
                ++d1;
            }
            if(!vcol[c]){
                vcol[c] = 1;
                ++d2;
            }
            if(d1 == n || d2 == m){
                cout << t << endl;
                break;
            }
            if(r+dr < 1 || r+dr > n) dr = -dr;
            if(c+dc < 1 || c+dc > m) dc = -dc;
            r += dr; c+= dc; ++t;
        }
    }
}