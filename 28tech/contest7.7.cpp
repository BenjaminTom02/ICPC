#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<int, int> dem;
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        dem[x]++;
    }
    int maxx = 0;
    for(auto &x : dem) maxx = max(maxx, x.second);
    int demm = 0;
    for(auto &x : dem)
    if(x.second == maxx) ++demm;
    cout << (demm == 1 ? "Trump" : "Biden"); 
}