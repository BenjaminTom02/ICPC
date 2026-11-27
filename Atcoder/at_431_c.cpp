#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 200005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m, k; cin >> n >> m >> k;
    ll h[MAX], b[MAX];
    for(int i = 0; i < n; ++i) cin >> h[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    sort(h, h+n);
    sort(b, b+m);
    int i = 0, j = 0, dem = 0;
    while(i < n && j < m){
        if(h[i] <= b[j]){
            ++dem;
            ++i;
            ++j;
        }
        else ++j;
    }
    cout << (dem >= k ? "Yes\n" : "No\n");
}
