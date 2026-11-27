#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long n; cin >> n;
    int cuoi = n%10;
    n/=10;
    int sum =0;
    while(n > 0){
        int cur = n%10;
        sum += abs(cur - cuoi);
        cuoi = cur;
        n/=10;
    }
    cout << sum;
}
