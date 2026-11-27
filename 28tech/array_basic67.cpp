#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;

int cnt[MAX + 1];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll s; cin >> s;
    ll a[n];
    for(int i =0; i < n; ++i) cin >> a[i];
    ll sum = 0;
    int dem = 0;
    for(int i = 0; i < n; ++i){
        if(sum + a[i] > s){
            ++dem;
            sum = a[i];
        } else sum += a[i];
    }
    if(sum > 0) ++dem;
    cout << dem << endl;
}