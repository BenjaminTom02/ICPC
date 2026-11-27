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
    int maxfreq =0, res =INT_MIN;
    for(auto [val, dem] : freq){
        if(dem > maxfreq || (dem == maxfreq && val > res)){
            maxfreq= dem;
            res =val;
        }
    }
    cout << res;
}
// bai ni kho ae a