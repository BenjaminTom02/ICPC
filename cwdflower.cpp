#include<bits/stdc++.h>

using namespace std;

int main(){
    short x, y, n; cin >> x >> y >> n;
    int mi = INT_MAX;
    for(int i = 0; i <= n / 3; ++i){
        short c2 = i;
        short c1 = n-3*i;
        int cost = c2*y+c1*x;
        mi = min(mi, cost);
    }
    cout << mi;
}