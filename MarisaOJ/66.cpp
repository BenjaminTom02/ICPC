#include <bits/stdc++.h>
using namespace std;

// prefix sum mang 2 chieu
long long a[1005][1005], prefix[1005][1005];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, m, q; cin >> n >> m>>q;
    for(int i=1; i <= n; ++i)
    for(int j=1; j <= m; ++j) cin >> a[i][j];
    for(int i=1; i <= n; ++i)
    for(int j=1; j <= m; ++j)
    prefix[i][j] = a[i][j] + prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1];         // tong cua mang 2D
    while(q--){
        int a, b,c,d; cin >> a >> b>>c>>d;
        long long s = prefix[c][d] - prefix[a-1][d] - prefix[c][b-1] + prefix[a-1][b-1]; // tong tu (a, b) den (c, d)
        cout << s << endl;
    }
}
