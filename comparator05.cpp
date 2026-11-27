#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int cmp(piii &a, piii &b){
    if(a.first != b.first) return a.first < b.first;
    if (a.second.first != b.second.first) return a.second.first < b.second.first; 
    return a.second.second < b.second.second;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<pair<int, pair<int, int>>> a(n);
    for(int i = 0; i < n; ++i)
    cin >> a[i].first >> a[i].second.first >> a[i].second.second;
    sort(a.begin(), a.end(), cmp);
    for(auto &p : a)
    cout << p.first << " " << p.second.first << " " << p.second.second << endl;
}