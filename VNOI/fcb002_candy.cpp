#include<bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    int a[n];
    long long pre[n + 1];  
    pre[0] = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        pre[i + 1] = pre[i] + a[i];  
    }
    long long mi = LLONG_MAX;  
    for (int k = 1; k < n; ++k) {
        long long s = pre[k];           
        long long ss = pre[n] - pre[k]; 
        long long diff = abs(s - ss);
        if (diff < mi) mi = diff;
    }
    cout << mi;
}
