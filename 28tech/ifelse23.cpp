#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int x = (n+1)/2, y = n;
    long long k = (x + m - 1) / m * m;           // bài toán quay về tìm số nhỏ nhất >= x và <= y chia hết cho m
    if(k <= y) cout << k;
    else cout << -1;
}
