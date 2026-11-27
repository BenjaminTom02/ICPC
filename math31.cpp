#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

ll euler(ll n){
    ll res = n;
    for(ll i =2; i <= sqrt(n); ++i){
        if(n % i==0){
            res = res - res/i;
            while(n % i==0){
                n /= i;
            }
        }
    }
    if(n != 1) res = res - res/n;
    return res;
}

int main() {
	ll n; cin >> n;
    cout << euler(n);
}