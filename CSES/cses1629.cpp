#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAX = 3e5+5;

bool cmp(pair<ll, ll> a, pair<ll, ll> b){
    return a.second < b.second;
}

pair<ll, ll> p[MAX];
int main(){
    int n; cin >> n;
    for(int i = 1; i <= n; ++i) cin >> p[i].first >> p[i].second;
    sort(p+1, p+n+1, cmp);
    int dem = 0, x = 0;
    for(int i = 1; i <= n; ++i){
        if(p[i].first >= x){
            ++dem;
            x = p[i].second;
        }
    }
    cout << dem;
}