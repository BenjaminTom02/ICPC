#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    short n; cin >> n;
    short a[n];
    for(short i = 0; i < n-1; ++i) cin >> a[i];
    short cur = n, d = 0;
    while(cur != 1){
        cur = a[cur-2];
        ++d;
    }
    cout << d;
}