#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// chinh la thuat toan kadane
int main(){
    int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    ll sum1 = 0, sum2 = a[0];                  // sum2 = -1e9 cx dc
    for(int i = 0; i < n; ++i){
        sum1 += a[i];
        sum2 = max(sum2, sum1);
        if(sum1 < 0) sum1 = 0;
    }
    cout << sum2;
}
