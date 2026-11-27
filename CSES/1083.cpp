#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a[n];
    int sum = 0;
    for(int i = 1; i < n; ++i){
        cin >> a[i];
        sum += a[i];
    }
    int sum2 = (1ll*n*(n+1))/2;
    cout << sum2 - sum;
}