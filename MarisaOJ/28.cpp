#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    int a[n];
    map<int, int> freq;
    for(int i=0; i< n; ++i){
        cin >> a[i];
        freq[a[i]]++;
    }
    int d=0;
    for(auto [val, time] : freq){
        if(time > 2) ++d;
    }
    cout << d;
}
// bai ni ko kho lam hihi