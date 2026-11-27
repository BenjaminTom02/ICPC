#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    ll a[n];
    for(int i =0; i < n; ++i) cin >> a[i];
    int dem[10] = {0};
    for(int i=0; i < n; ++i){
      string s = to_string(a[i]);
      for(char c: s) dem[c - '0']++;
    }
    for(int d = 0; d <=9; ++d)
    if(dem[d]>0) cout <<d << " " << dem[d] << endl;
}
