#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
const int MAX = 2e6+1;

int prime[MAX];
void sang(){
    for(int i=2; i <= MAX; ++i) prime[i] = 1;
    for(int i=2; i*i <= MAX; ++i){
        if(prime[i]){
            for(int j = i*i; j <= MAX; j+=i)      // loai bo cac boi so cua i
            prime[j] = 0;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    sang();
    int n; cin >> n;
    for(int i=0; i < n; ++i) 
    if(prime[i]) cout << i << " ";
}
