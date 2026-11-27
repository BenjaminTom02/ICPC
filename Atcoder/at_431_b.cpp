#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int x, n; cin >> x >> n;
    int a[105], b[105];
    for(int i = 1; i <= n; ++i) cin >> a[i];
    int q; cin >> q;
    for(int i = 1; i <= q; ++i) cin >> b[i];
    int c[105] = {0};
    int cur = x;
    for(int i = 1; i <=q; ++i){
        int t = b[i];
        if(c[t] == 0){
            cur += a[t];
            c[t] = 1;
        }
        else{
            cur -= a[t];
            c[t] = 0;
        }
        cout << cur <<  endl;
    }
}
