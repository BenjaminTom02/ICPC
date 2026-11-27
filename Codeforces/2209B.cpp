#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<ll> a(n+1);
        for(int i = 1; i <= n; ++i) cin >> a[i];
        for(int i = 1; i <= n; ++i){
            int mini = 0, maxi = 0;
            for(int j = i+1; j <= n; ++j){
                if(a[j] < a[i]) ++mini;
                else if(a[j] > a[i]) ++maxi;
            }
            cout << max(mini, maxi);
            if(i != n) cout << " ";
        }       
        cout << endl;
    }
}