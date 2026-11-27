#include<bits/stdc++.h>

using namespace std;

int main(){
    short h, m, a, b; cin >> h >> m >> a >> b;
    cout << (h-a+b+24)%24 <<" "<<m;
}