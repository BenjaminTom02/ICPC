#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long n; cin >> n;
    cout << (n%2==0 ? "YES\n" : "NO\n");
    cout << (n%3==0 && n%5==0 ? "YES\n" : "NO\n");
    cout << (n%3==0 && n%7!=0 ? "YES\n" : "NO\n");
    cout << (n%3==0 || n%7==0 ? "YES\n" : "NO\n");
    cout << (n>30 && n<50 ? "YES\n" : "NO\n");
    cout << (n >= 30 && (n%2==0||n%3==0||n%5==0) ? "YES\n" : "NO\n");
    if(n >=10&&n<=99){
        int last =n%10;
        cout << ((last == 2 || last == 3 || last == 5 || last == 7) ? "YES\n" : "NO\n");
    } else cout << "NO\n";
    cout << (n<=100 && n%23==0 ? "YES\n" : "NO\n");
    cout << (n<10 || n>20 ? "YES\n" : "NO\n");
    cout << ((n%10)%3==0 ? "YES\n" : "NO\n");
}
