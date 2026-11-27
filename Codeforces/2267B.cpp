#include<bits/stdc++.h>
using namespace std;
using ll = long long;   
typedef pair<ll, string> Num;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n), dem(105, 0);
        int maxf = 0;
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            dem[a[i]]++;
            maxf = max(maxf, dem[a[i]]);
        }
        vector<int> res;
        for(int i = 0; i < maxf; ++i){
            for(int j = 100; j >= 1; --j){
                if(dem[j] > 0){
                    res.push_back(j);
                    dem[j]--;
                }
            }
        }
        for(int i = 0; i < n; ++i) cout << res[i] << " ";
        cout << endl;
    }
}
