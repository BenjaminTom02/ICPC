#include<bits/stdc++.h>
using namespace std;

// bai ni de z ma lam ko xong :<
int main(){
    int x1, x2, x3; cin >> x1 >> x2 >> x3;
    cout << max({x1, x2, x3}) - min({x1, x2, x3});
}