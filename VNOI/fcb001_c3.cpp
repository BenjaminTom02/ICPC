#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, x, d= 0, a[n]; cin >> n >> x;
    for(int i = 0; i < n; ++i) cin >> a[i];
    unordered_map<int, int> f;
    for(int j = 0; j < n; ++j){
        int ai = x - a[j]*a[j];
        if(ai > 0) d += f[ai];
        ++f[a[j]];
    }
    cout << d;
}