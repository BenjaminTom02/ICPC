#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int is(int n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i ==0) return 0;
    }
    return 1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<vector<int>> ans;
    for(int i = 0; i < n; ++i){
        int x, y, z; cin >> x >> y >> z;
        int s = x+y+z;
        if(is(s)) ans.push_back({x, y, z});
    }
    if(ans.empty()) cout << "28tech";
    else {
        for(int i = ans.size()-1; i >= 0; --i)
        cout << ans[i][0] << " " << ans[i][1] << " " << ans[i][2] << endl;
    } 
}