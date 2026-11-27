#include <bits/stdc++.h>

using namespace std;

// step 1: +a, step 2: -b, step 3: +a, step 4: -b, ...
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long a,b, k; cin >> a >> b >> k;
    if(k % 2 == 0) cout << (a - b) * k/2;  
    else cout << (a-b)*(k/2)+a;
}
