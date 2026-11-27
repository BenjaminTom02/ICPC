#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;   

int cmp(int n, int a[], int b[]){
    int d = 0;
    for(int i= 0; i <n; ++i){
        bool is = true;
        for(int j=0; j < n; ++j){
            if(a[j] >= b[(j+i)%n]){
                is =false;
                break;
            }
        }
        if(is) ++d;
    }
    return d;
}

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n], b[n], c[n];
        for(int i=0; i < n; ++i) cin >> a[i];
        for(int i=0; i < n; ++i) cin >> b[i];
        for(int i=0; i < n; ++i) cin >> c[i];
        int da = cmp(n, a ,b);
        int db = cmp(n, b, c);
        ll res = (ll)n*da*db;
        cout << res << endl;
    }
}
