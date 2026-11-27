#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    vector<int> chan, le;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        if(a[i] % 2 ==0) chan.push_back(a[i]);
        else le.push_back(a[i]);
    }
    sort(le.begin(), le.end(), greater<int>());
    sort(chan.begin(), chan.end());
    for(int x : le) cout << x << " ";
    for(int x : chan) cout << x << " ";
}