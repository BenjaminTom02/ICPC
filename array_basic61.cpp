#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    } 
    int check[n];
    static bool is[MAX];
    int found = 0;
    for(int i = 0; i < n; ++i){
        if(!is[a[i]]){
            is[a[i]] = 1;
            found++;
        }
        check[i] = found;
    }
    int q; cin >> q;
    while(q--){
        int k; cin >> k;
        cout << check[k] << endl;
    }
}