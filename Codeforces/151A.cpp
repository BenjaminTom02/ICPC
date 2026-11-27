#include<bits/stdc++.h>

using namespace std;

int main(){
    short n, k, l, c, d, p, nl, np; cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    cout << min({(k * l) / (n * nl), (c * d) / n, p / (n * np)});
}
//3 4 5 10 8 100 3 1 -> 2