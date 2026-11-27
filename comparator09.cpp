#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;

int cmp(pii x, pii y){
    if(x.second != y.second) return x.second < y.second;
    if(x.second == y.second) return x.first > y.first;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    pii a[n];
    for(int i = 0; i < n; ++i)
    cin >> a[i].first >> a[i].second;
    sort(a, a+n, cmp);
    for(int i = 0; i < n; ++i)
    cout << a[i].first << " " << a[i].second << endl;
}