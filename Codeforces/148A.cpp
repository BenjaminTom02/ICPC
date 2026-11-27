#include<bits/stdc++.h>
using namespace std;

// bai toan ve tap hop va chia het
int main(){
    int k, l, m, n, d, dem = 0; cin >> k >> l >> m >> n >> d;
    for(int i = 1; i <= d; ++i)
    if(i % k == 0 || i % l == 0 || i % m==0 || i % n == 0) ++dem;
    cout << dem;
}