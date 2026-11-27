#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,d=0; cin >> n;
    int a[n], b[n];
    for(int i= 0; i<n; ++i) cin >> a[i];
    for(int i= 0; i<n; ++i) cin >> b[i];
    map<int, int> freqa, freqb;
    for(auto x : a) freqa[x]++;
    for(auto x : b) freqb[x]++;
    cout << (freqa == freqb ? "YES" : "NO"); 
}
