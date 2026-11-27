#include<bits/stdc++.h>
using namespace std;
using ll = long long;       

int main(){
    ll n; cin >> n;
    ll d1 = (n/2)+1;
    ll d2 = (n+1)/2;
    ll d3 = n/3;
    ll d4 = (n-1)/14;
    ll d5 = (n/2+1) + (n/7+1) - (n/14+1);
    cout << d1 << endl << d2 << endl << d3 << endl << d4 << endl << d5;
}
