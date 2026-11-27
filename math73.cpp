#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9+7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    int d = 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n %i ==0){
            ++d;
            while(n % i==0) n /= i;
        }
    }
    if(n > 1) ++d;
    cout << d;
}
