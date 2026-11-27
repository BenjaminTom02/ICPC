#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n; cin >> n;
    bool is  = (n % 3==0) || (n%5==0) || (n%11==0);
    cout << (is ? "true" : "false");
}