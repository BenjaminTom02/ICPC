#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll find(ll N) {
    ll min_X = LLONG_MAX;
    ll max_a = cbrt(N) + 2;
    ll a = 0, b = max_a;
    while (a <= b) {
        ll cur = (a + b) * (a*a + b*b);
        if (cur >= N) {
            min_X = min(min_X, cur);
            b--;  
        } else a++;  
    }
    return min_X;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll N;
    cin >> N;
    cout << find(N) << endl;
}