#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    //freopen("HI.IN", "r", stdin);
    //freopen("HI.OUT", "w", stdout);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        ll sum = 0, dem = 0;
        for(int i =0; i <n; ++i){
            int x; cin >> x;
            sum += x;
            if(x > 0) dem++;
        }
        ll maxx = sum-(n-1);  // 3
        cout << min(dem, maxx) << endl;
    }
}
