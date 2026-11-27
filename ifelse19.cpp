#include <bits/stdc++.h>
using namespace std;

// domino
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long m, n; cin >> m >> n;
  //  long long a = m*n;
    if(m % 2==0) cout << (m/2)*n;
    else cout << ((m/2)*n + n/2);
}
