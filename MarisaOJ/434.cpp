#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, m; cin >> n>>m;
    int a[n][m];
    for(int i=0; i <n; ++i){
        for(int j= 0; j<m; ++j) cin >> a[i][j];
    }
    vector<int> ans;
    ans.reserve(n * m);
    for(int d = 0; d <= n + m - 2; ++d) {
        int i_min = max(0, d - (m - 1));
        int i_max = min(n - 1, d);
        if (d % 2 == 0) {
            for(int i = i_max; i >= i_min; --i) {
                int j = d - i;
                ans.push_back(a[i][j]);
            }
        } else {
            for(int i = i_min; i <= i_max; ++i) {
                int j = d - i;
                ans.push_back(a[i][j]);
            }
        }
    }
    for(int x :ans) cout << x<<" ";
}
