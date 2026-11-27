#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
	ll n; cin >> n;
    int dem = 0;
    for(ll i =2; i <= sqrt(n); ++i){
        if(n % i==0){
            int mu = 0;
            while(n % i==0){
                n/=i;
                ++mu;
            }
            if(mu > 1){
                cout << 0;
                return 0;
            }
            ++dem;
        }
    }
    if(n > 1) dem++;
    cout << (dem == 3 ? 1 : 0);
}