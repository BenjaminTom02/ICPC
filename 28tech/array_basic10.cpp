#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9+5;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

int a[1000001];
int main(){
	int n; cin >> n;
    for(int i =0; i <n; ++i) cin >> a[i];
    for(int i =0; i < n; ++i){
        int l = 0, r = 0;
        for(int j = 0; j < i; ++j) l += a[j];
        for(int o = i+1; o < n; ++o) r += a[o];
        if(nt(l) && nt(r)) cout << i << " ";
    }
}