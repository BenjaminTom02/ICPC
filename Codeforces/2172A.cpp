#include<bits/stdc++.h>
using namespace std;

int main(){
    short g, c, l;
    //int a[100] = {g, c, l};
    cin >> g >> c >> l;
    short maxx = max({g, c, l});
    short minn = min({g, c, l});
    if(maxx - minn >= 10) cout << "check again";
    else {
        short a[3] = {g, c, l};
        sort(a, a+3);
        cout << "final " << a[1];
    }
}