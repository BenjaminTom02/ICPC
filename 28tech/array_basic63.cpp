#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int dem[MAX];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i){
        cin >> b[i];
        dem[b[i]] = 1;
    }
    for(int i = 0; i < n; ++i) cout << (dem[a[i]] ? 1 : 0) << " ";
}