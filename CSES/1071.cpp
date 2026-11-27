#include<bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main(){
    int t; cin >> t;
    while(t--){
        ll y, x; cin >> y >> x;
        if(y > x){
            ll area = (y-1)*(y-1);
            ll add = 0;
            if(y % 2 != 0) add = x;
            else add = 2*y-x;
            cout << area + add << endl;
        } else {
            ll area = (x-1)*(x-1);
            ll add = 0;
            if(x % 2 == 0) add = y;
            else add = 2*x-y;
            cout << area + add << endl;
        }
    }
}
