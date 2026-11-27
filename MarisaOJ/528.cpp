#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e3+5;

int main(){
    int n,q; cin >> n >> q;
    int b[n+1];
    for(int i=1; i <= n; ++i) cin >> b[i];
    int x[MAXN], y[MAXN];
    for(int i=0; i < q; ++i) cin >> x[i] >> y[i];        
    for(int i= q-1; i >= 0; --i) swap(b[x[i]], b[y[i]]);     // phai for nguoc lai tu B de khoi phuc A
    for(int i= 1; i <= n; ++i) cout << b[i] << " ";
}
