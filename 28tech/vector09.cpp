#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    vector<pair<int, int>> freq;
    for(int i = 0; i < n; ++i){
        int is = 0;
        for(auto &x : freq){
            if(x.first == a[i]){
                x.second++;
                is = 1;
                break;
            }
        }
        if(!is) freq.push_back({a[i], 1});
    }
    for(auto &p : freq)
    cout << p.first << " " << p.second << endl;
}