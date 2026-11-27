#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
	ll n; cin >> n;
    int d2 = 0, d3 = 0, d5 = 0, d7 = 0;
    if(n ==0) return 0;
    while(n != 0){
        int digit = n%10;
        if(digit == 2) ++d2;
        else if(digit==3) ++d3;
        else if(digit==5) ++d5;
        else if(digit==7) ++d7;
        n/=10;
    }
    if(d2 > 0) cout << 2 << " " << d2 << endl;
    if(d3 > 0) cout << 3 << ' ' << d3 << endl;
    if(d5> 0) cout << 5 << " " << d5 << endl;
    if(d7 > 0) cout << 7 << " " << d7 << endl;
}