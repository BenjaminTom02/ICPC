#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<pair<pair<int, int>, int>> v(n);
    for(int i = 0; i < n; ++i)
    cin >> v[i].first.first >> v[i].first.second >> v[i].second;
    for(auto &x : v){
        int sum = x.first.first + x.first.second + x.second;
        cout << sum << " ";
    }
}