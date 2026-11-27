#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<pair<int, int>> vp(n);
    for(int i = 0; i < n; ++i)
    cin >> vp[i].first >> vp[i].second;
    vector<double> distance;
    for(auto &p : vp){
        double d = sqrt(p.first*p.first + p.second*p.second);
        distance.push_back(d);
    }
    cout << fixed << setprecision(2);
    for(double d : distance) cout << d << " ";
}