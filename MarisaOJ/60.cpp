#include <bits/stdc++.h>
using namespace std;

// mang con co tong max -> thuat toan kadane
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    long long a[n];
    for(int i =0; i < n; ++i) cin >> a[i];
    long long here = a[0];                 // sum max tai chi so hien tai
    long long there = a[0];                // sum max cua tat ca mang con
    for(int i=1; i < n; ++i){
        here = max(a[i], here + a[i]);
        there = max(there, here);
    }
    cout << there;
}
