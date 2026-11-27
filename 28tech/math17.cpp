#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int is(int n){
    int last = -1;
    while(n % 2==0){
        last = 2;
        n /= 2;
    }
    for(int i = 3; i <= sqrt(n); i += 2){
        while(n % i==0){
            last = i;
            n /= i;
        }
    }
    if(n > 1) last = n;
    return last;
}

int main(){
	short t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << is(n) << endl;
    }
}