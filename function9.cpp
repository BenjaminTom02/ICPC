#include<bits/stdc++.h>

using namespace std;

int chua6(int n){
    int m;
    while(n != 0){
        m = n%10;
        if(m==6) return 1;
        n/=10;
    }
    return 0;
}

int sumchan(int n){
    int s = 0;
    while(n !=0){
        s += n%10;
        n/=10;
    }
    return s%2==0;
}

int chanle(int n){
    int demle =0, demchan=0;
    while(n != 0){
        int m = n%10;
        if(m % 2==0) ++demchan;
        else demle++;
        n/=10;
    }
    return demle > demchan;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int a, b; cin >> a >> b;
    for(int i= a; i <= b; ++i){
        if(chua6(i) && sumchan(i) && chanle(i)) cout << i << " ";
    }
}