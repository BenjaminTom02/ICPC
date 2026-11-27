#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int sdigit(int n){
    ll s = 0;
    while(n != 0){
        s += n%10;
        n /= 10;
    }
    return s;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i  = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n, [](int x, int y) {
        if(sdigit(x) != sdigit(y))
            return sdigit(x) < sdigit(y);
        return x < y;
    });
    for (int i = 0; i < n; ++i)
        cout << a[i] << " ";
}