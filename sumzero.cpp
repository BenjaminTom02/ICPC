#include<bits/stdc++.h>
const int hi = 1e6;
using namespace std;

int main(){
    long n; cin >> n;
    long a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    long ans = 0;
    unordered_map<int, int> m;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int t = -(a[i] + a[j]) + hi;
            if (m.count(t)) {
                ans += m[t];
            }
        }
        for (int j = 0; j < i; j++) {
            int sum = a[i] + a[j] + hi;
            m[sum]++;
        }
    }
    cout << ans;
}