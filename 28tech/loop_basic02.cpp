#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    short n; cin >> n;
    for(int i = 0; i<=n; i += 3) cout << i << " ";
    cout << endl;
    for(int i = 1; i <= n; i *= 2) cout << i << ' ';
    cout << endl;
    for(int i=n; ;i++){
       if(i % 17==0){
         cout << i; break;
       }
    }
    cout << endl;
    for(int i=n-1; i>=0; --i){ if(i % 7==0){ cout << i; break; } }
    cout << endl;
    int a = 1;
    for(int i = 1; a<= n; ++i){
      cout << a << " ";
      a += i;
    }
}
