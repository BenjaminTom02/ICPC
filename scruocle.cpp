#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    long long n, d = 0; cin >> n;
    for(int i = 1; i <= sqrt(n); ++i){
        if(n % i == 0){
            if(i % 2 != 0) ++d;
            if(i != n/i){
                if((n/i) % 2 != 0) ++d;
            }
        }
    }
    cout << d;
}