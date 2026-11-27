#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, f, res = 1; cin >> n >> f;
    int bestx, bestv;
    for(int i = 1; i <= n; ++i){
        int x, v; cin >> x >> v;
        int dist = f-x;
        if(i == 1){
            bestx = dist;
            bestv = v;
        } else{
            if(dist * bestv < bestx * v){
                bestx = dist;
                bestv = v;
                res = i;
            }
        }
    }
    cout << res;
}