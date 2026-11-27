#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

int sum(int n){
    int s = 0;
    while(n != 0){
        s += n%10;
        n /=10;
    }
    return s;
}

int fibo(int n){
    if(n == 0 || n==1) return 1;
    int f1 = 0, f2 = 1;
    while(f2 <= n){
        if(f2 == n) return 1;
        int f3 = f1+f2;
        f1 = f2;
        f2 = f3;
    }
    return 0;
}

int main() {
	int n; cin >> n;
    for(int i =2; i < n; ++i){
        if(nt(i)){
            int s = sum(i);
            if(fibo(s)) cout << i << " ";
        }
    }
}