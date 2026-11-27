#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int a, b, c, d; cin >> a >> b >> c >> d;
    int k256 = min({a, c, d});
    int k32 = min(b, a-k256);                       // 3 1
    cout << 1ll*256*k256 + 1ll*32*k32;
}