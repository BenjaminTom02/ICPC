#include<bits/stdc++.h>
using namespace std;
const int lim = 1e18;
const int N = 1e6 + 5;
const int M = 1e9 + 7;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    //freopen("fi.inp", "r", stdin);
    //freopen("fo.out", "w", stdout);
    int t; cin >> t;
    while(t--){
        int n; string s; cin >> n >> s;
        vector<int> v(n+1, 0);
    stack<int> memo;
    for(int i = 1; i <= n; ++i){
        char c = s[i-1];
        if(c == '1') memo.push(i);
        else if(c == '2'){
            if(!memo.empty()){
                int dau = memo.top();
                memo.pop();
                v[dau] = 1;
            }
            else v[i] = 1;
        } 
        else v[i] = 1;
    }
    vector<int> nv;
    for(int i = 1; i <= n; ++i) if(!v[i]) nv.push_back(i);
    cout << nv.size() << endl;
    for(int i = 0; i < nv.size(); ++i)
    cout << nv[i] << " ";
    cout << endl;
    }
}