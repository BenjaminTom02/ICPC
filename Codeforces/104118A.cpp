#include<bits/stdc++.h>
using namespace std;

int main(){
    int x, res; cin >> x;
    if(x <= -3) res = -((x+4) * (x+4)) + 8;
    else if(x > -3 && x <= 2) res = -2*x + 1;
    else res = x*x*x + -14*x + 17;
    cout << res << endl;
}