#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// chu so 0 dc tao boi 2*5 -> trailing zeros
int main(){
    ll n; cin >> n;
    int sum = 0;
    for(int i = 5; i <= n; i *= 5)
    sum += n/i;
    cout << sum;
}