#include<bits/stdc++.h>

using namespace std;

int main(){
    short n, m; cin >> n >> m;
    string a(m, '0' + n); // n = 3, m = 4 --> 3333
    string b(n, '0' + m);
    cout << min(a, b);
}