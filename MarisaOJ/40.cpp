#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool is[1005][1005];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    while(n--){
        int x1,y1,x2,y2; cin >> x1 >> y1 >> x2 >> y2;
        if(x1 > x2) swap(x1, x2);
        if(y1 > y2) swap(y1, y2);
        for(int i=x1; i<= x2; ++i){
            for(int j=y1; j<=y2; ++j) is[i][j] = true;   // đánh dấu các điểm đã đc phủ trên hcn
        }
        }
        int dem=0;
        for(int i=1; i<= 100; ++i){
            for(int j=1; j<=100; ++j) 
               if(is[i][j]) ++dem;
    }
    cout << dem;
}
