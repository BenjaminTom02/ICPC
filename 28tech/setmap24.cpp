#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<string, int> goal;
    for(int i = 0; i < n; ++i){
        string s; cin >> s;
        goal[s]++;
    }
    for(auto [c, g] : goal)
    cout << c << " " << g << endl;
    cout << endl;
    string minp, maxp;
    int maxx = INT_MIN, minn = INT_MAX;
    for(auto [c, g] : goal){
        if(g < minn || (g == minn && c < minp)){
            minn = g;
            minp = c;
        }
        if(g > maxx || (g == maxx && c < maxp)){
            maxx = g;
            maxp = c;
        }
    }
    cout << minp << " " << minn << endl;
    cout << maxp << " " << maxx << endl;
}