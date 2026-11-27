#include<bits/stdc++.h>
using namespace std;

// bai ni de ma troi oi
int main(){
    int n, x,d=0, sum = 0; cin >> n >> x;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    for(int i = 0; i < n; ++i){
        if(sum + a[i] <= x){
            sum += a[i];
            ++d;
        }
    }
    cout << d;
}