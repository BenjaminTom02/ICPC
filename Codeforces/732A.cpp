#include<bits/stdc++.h>
using namespace std;

// co 10 dong xu ko gioi han va r dong xu 
int main(){
    int k, r; cin >> k >> r;
    for(int i = 1; i <= 10; ++i){
        int sum = i*k;
        if(sum % 10 == 0 || sum % 10 == r){
            cout << i;
            break;
        }
    }
}