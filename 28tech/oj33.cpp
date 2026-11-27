#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// de vcl ra
int main(){
    string n; int k; cin >> n >> k;
    bool is = (n.size() == k) && (n.back() % 2 == 0);
    cout << (is ? "true" : "false");
}