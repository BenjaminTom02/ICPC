#include<bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, s = 0; cin >> n;
    for(long long i = 1; i <= sqrt(n); ++i){
      if(n % i ==0){
        s += i;
        if(i != n/i) s += (n/i);
      }
    }
    cout << s;
}