#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n+1), ans;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i){
            if(a[i] == 1){
                ans.push_back(i);
                for(int j = i; j <= n; j += i) a[j] ^= 1;
            }
        }
        cout << ans.size() << endl;
        for(int i = 0; i < ans.size(); ++i){
            cout << ans[i] << " ";
        } 
        cout << endl;
    }
}