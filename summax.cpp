#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, s1 = 0, s2 = -1e9; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < n; ++i){
       s1 += a[i];
       s2 = max(s1, s2);
       if(s1 < 0) s1 = 0;
    }
    cout << s2;
}
// thuat toan Kadane