#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;

int nt(int n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i ==0) return 0;
    }
    return 1;
}

int dem(int n){
    int m, d = 0;
    while(n != 0){
        m = n%10;
        if(nt(m)) ++d;
        n /=10;
    }
    return d;
}

int cmp(int x, int y){
    return dem(x) > dem(y);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    stable_sort(a, a+n, cmp);
    for(int x : a) cout << x << " ";
}