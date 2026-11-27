#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> v;
    short n; cin >> n;
    for(int i = 0; i < n; ++i){
        int t; cin >> t;
        if(t == 1){
            int x; cin >> x;
            v.push_back(x);
        } else if(t == 2){
            if(!v.empty()) v.pop_back();
        }
    }
    if(v.empty()) cout << "EMPTY\n";
    else for(int x : v) cout << x << " ";
}  
