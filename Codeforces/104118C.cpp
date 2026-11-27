#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n; ll k; cin >> n >> k;
    vector<ll> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 1; i <= k; ++i){
        map<int, int> freq;
        for(auto x : a) freq[x]++;
        vector<ll> nexta(n);
        for(int i = 0; i < n; ++i) nexta[i] = freq[a[i]];
        if(a == nexta) break;
        a = nexta;
    }
    for(int i = 0; i < n; ++i) cout << a[i] << " "; 
}