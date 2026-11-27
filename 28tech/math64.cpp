#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll fibo[100];
    fibo[0] = 0;
    fibo[1] = 1;
    for(int i =2; i <= 92; ++i)
    fibo[i] = fibo[i-1] + fibo[i-2];
    ll n; cin >> n;
    for(int i = 0; i <= 92; ++i){
        if(n == fibo[i]){
            cout << "YES\n"; return 0;
        }
    }
    cout << "NO\n";
}
