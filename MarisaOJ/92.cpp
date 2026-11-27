#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    ll a[n], b[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < n; ++i) cin >> b[i];
    int i = 0, j = 0;
    while(i < n && j < n){
        if(a[i] <= b[j]){
            cout << a[i] << " ";
            ++i;
        } else {
            cout << b[j] << " ";
            ++j;
        }
    }
    while(i < n){
        cout << a[i] << " ";
        ++i;
    }
    while(j < n){
        cout << b[j] << " ";
        ++j;
    }
}