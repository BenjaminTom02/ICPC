#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int a, b, c, d; cin >> a >> b >> c >> d;
    cout << fixed << setprecision(2) << sqrt(pow((c-a), 2) + pow((d-b), 2));
}
