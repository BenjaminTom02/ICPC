#include<bits/stdc++.h>
using namespace std;
const int MAX = 5e5 + 5;

int nt[MAX];
int snt[MAX];

void sang(){
    for(int i = 1; i < MAX; ++i) nt[i] = i;
    for(int i = 2; i*i < MAX; ++i){
        if(nt[i] == i){
            for(int j = i*i; j < MAX; j += i){
                if(nt[j] == j) nt[j] = i;
            }
        }
    }
    snt[1] = 0;
    for(int i = 2; i < MAX; ++i)
    snt[i] = snt[i / nt[i]] + 1;
}

int main(){
    sang();
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int k = 1, c = 1;
        while(c*2 <= n){
            c *= 2;
            ++k;
        }
        cout << k << endl;
        for(int i = 1; i <= n; ++i){
            if(i == n) cout << snt[i] + 1;
            else cout << snt[i] + 1 << " ";
        }
        cout << endl;
    }
}