#include<bits/stdc++.h>

using namespace std;

int main(){
    long n; cin >> n;
    long a[n];
    vector<bool> b(2002, false);
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        if(a[i] <= 2001) b[a[i]] = true;
    } 
        for(int i = 0; i < 2001; ++i){
            if(b[i] == false){ cout << i; return 0; }
        }
}