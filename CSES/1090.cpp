#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// two pointer
int main(){
    int n; ll x;
    cin >> n >> x;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    int seat = 0, i = 0, j = n-1;
    while(i <= j){
        if(a[i] + a[j] <= x){
            ++i;
            --j;
        } 
        else --j;
        seat++;
    }
    cout << seat;
}