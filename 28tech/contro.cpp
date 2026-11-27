#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

void change1(int &x){
    x = 200;
}

void change2(int *x){
    *x = 200;
}

int change3(int x){
    x = 200;
    return x;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    change2(&n);
    cout << n;
}
// a+i la con tro tro toi a[i]
// (a+i) == &a[i] --> dia chi cua a[i]
// *(a+i) == a[i] --> gia tri cua a[i]