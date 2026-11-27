#include<bits/stdc++.h>

using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int c2 = n / 3, c1 = n - 2 * c2;
        if (abs(c1 - c2) > 1) {
            if (c1 > c2) {
                c1 -= 2;
                c2 += 1;
            } else {
                c2 -= 1;
                c1 += 2;
            }
        }
        
        cout << c1 << " " << c2 << endl;
    }
}