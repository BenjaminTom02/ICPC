#include<bits/stdc++.h>

using namespace std;

const int MAX = 1e6 + 1;
int s[MAX];

int main(){
    long l, r, d = 0; cin >> l >> r;
    for(int i = 1; i < MAX; ++i){
        for(int j = 2*i; j < MAX; j += i){
            s[j] += i;
        }
    }
    for(int i = l; i <= r; ++i){
        if(s[i] > i) ++d;
    }
    cout << d;
}