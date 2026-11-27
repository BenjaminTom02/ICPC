#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// pair: first la gia tri, second la vi tri
int main(){
    int n; ll x; cin >> n >> x;
    vector<pair<ll, int>> a(n);
    for(int i = 0; i < n; ++i){
        cin >> a[i].first;
        a[i].second = i+1;
    }
    sort(a.begin(), a.end());
    int l = 0, r = n-1;
    while(l < r){
        ll sum = a[l].first + a[r].first;
        if(sum == x){
            cout << a[r].second << " " << a[l].second;
            return 0;
        }
        else if(sum < x) ++l;
        else --r;
    }
    cout << "IMPOSSIBLE";
}