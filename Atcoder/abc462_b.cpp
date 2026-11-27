#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<vector<int>> a(n+1);
    for(int i = 1; i <= n; ++i){
        int k; cin >> k;
        for(int j = 0; j < k; ++j){
            int nhan; cin >> nhan;
            a[nhan].push_back(i);
        }
    }
    for(int i = 1; i <= n; ++i){
        cout << a[i].size();
        for(int j = 0; j < a[i].size(); ++j){
            cout << " " << a[i][j];
        }
        cout << endl;
    }
}