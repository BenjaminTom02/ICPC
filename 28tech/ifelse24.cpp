#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int a, b, c; cin >> a >> b >> c;
    cout << min({2*(a+b), a+b+c, 2*(a+c), 2*(b+c)});
}
