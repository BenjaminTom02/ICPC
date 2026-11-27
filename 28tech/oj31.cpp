#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll n; cin >> n;
    bool is = (n % 5 == 0) && (n % 3 == 0);
    cout << (is ? "true" : "false");
}