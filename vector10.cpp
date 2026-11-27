#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<pair<char, int>> freq;
    for(int i = 0; i < n; ++i){
        char c; cin >> c;
        int is = 0;
        for(auto &x : freq){
            if(x.first == c){
                x.second++;
                is = 1;
                break;
            }
        }
        if(!is) freq.push_back({c, 1});
    }
    cout << freq.size() << endl;
    for(auto &p : freq)
    cout << p.first << " " << p.second << endl;
}