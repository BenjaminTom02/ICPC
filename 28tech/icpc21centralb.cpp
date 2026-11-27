#include<bits/stdc++.h>

const int MOD = 1e9 + 7;

using namespace std;

int main(){
    bool neg = 0;
    int n, d = 0 ; cin >> n;
    long long res = 1, t, m = INT_MIN;
    long long a[n + 8];
    for(int i = 0; i < n ;i ++)
    {
        cin >> a[i];
        if(a[i])res = res * abs(a[i]) % MOD ;
        d += !a[i];
        if(a[i] < 0)
        {
            neg = !neg;
            m = max(m, a[i]);
        }
    }
    if(d > 1) return cout << 0,0;
    if(d)return cout << res * !neg % MOD,0;
//  res = (res + MOD)/ (neg * abs(m) + !neg);
//  return cout << res % MOD, 0;
    res = 1;
    for(int i = 0;i < n ;i ++)
    {
        if(neg && !(a[i] - m))
        {
            neg = !neg;
        }
        else
        {
            res = res * a[i] % MOD;
        }
    }
    return cout << res, 0;
}