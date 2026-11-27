#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

ll nt(ll n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

int sum(ll n){
    int s = 0;
    while(n != 0){
        s += n%10;
        n/=10;
    }
    return s;
}

int is(ll n){
    if(nt(n)) return 0;
    int sumn = sum(n);
    int sumis = 0;
    for(ll i= 2; i <= sqrt(n); ++i){
        while(n % i==0){
            sumis += sum(i);
            n /= i;
        }
    }
    if(n > 1) sumis += sum(n);
    return sumn == sumis;
}

int main(){
	ll n; cin >> n;
    cout << (is(n) ? "YES\n" : "NO\n");
}