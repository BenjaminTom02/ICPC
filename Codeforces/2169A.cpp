#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, a; cin >> n >> a;
        vector<int> v(n);
        for(int i = 0; i < n; ++i) cin >> v[i];
        int less = lower_bound(v.begin(), v.end(), a) - v.begin();
        int greater = v.end() - upper_bound(v.begin(), v.end(), a);
        if(less > greater) cout << a-1 << endl; else cout << a+1 << endl;
    }
}