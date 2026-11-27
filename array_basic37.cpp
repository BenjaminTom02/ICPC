#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int dem[MAX];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        dem[a[i]] = 1;
    }
    int t; cin >> t;
    while(t--){
        int x; cin >> x;
        cout << (dem[x] ? "YES\n" : "NO\n");
    }
}