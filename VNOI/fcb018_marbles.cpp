#include<bits/stdc++.h>

using namespace std;

int main(){
    long n; cin >> n;
    cout << ((long long)(sqrt(1 + 8LL * n)) * (long long)(sqrt(1 + 8LL * n)) == 1 + 8LL * n && ((long long)(sqrt(1 + 8LL * n)) - 1) % 2 == 0 ? "Yes." : "No.");
} 