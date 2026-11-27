#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n; cin >> n;
    cout << max({n%10, (n/10)%10, (n/100)%10});
}