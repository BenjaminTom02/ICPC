#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    for(int i = n+1; ; ++i){
        set<int> se;
        int tmp = i;
        while(tmp > 0){
            se.insert(tmp % 10);
            tmp /= 10;
        }
        if(se.size()==4){
            cout << i;
            break;
        }
    }
} 