#include<bits/stdc++.h>
using namespace std;
using ll = long long;            

int main(){
    ll n; cin >> n;
    cout << ll(1ll*pow(10, n%10) + 1ll*pow(5, (n/10)%10) + 1ll*pow(3, (n/100)%10));
}