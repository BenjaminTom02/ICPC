#include <bits/stdc++.h>

using namespace std;

// Bizon the Champion
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    short a1, a2, a3, b1, b2, b3, n; cin >> a1 >> a2 >> a3 >> b1 >> b2 >> b3 >> n;
    int cup = a1+a2+a3, medal = b1+b2+b3;
    int scup = 0, smedal = 0;
    if(cup % 5 ==0) scup = cup/5;
    else scup = cup/5 + 1;
    if(medal % 10 ==0) smedal = medal/10;
    else smedal = medal/10 + 1;
    int s = scup+ smedal;
    cout << (s <= n ? "YES" : "NO");
}