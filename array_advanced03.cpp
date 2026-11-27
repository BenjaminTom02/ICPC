#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9+5;

int main(){
	int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    int maxx = -1e9;
    for(int i = 0; i < n; ++i){
        if(a[i] > maxx){
            cout << a[i] << " ";
            maxx = a[i];  
        } 
    }
}