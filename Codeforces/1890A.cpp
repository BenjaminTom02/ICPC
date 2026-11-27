#include<bits/stdc++.h>
using namespace std;

// map<key, value>: key-> gia tri, value-> so lan xuat hien
int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        map<int, int> freq;
        for(int i = 1; i <= n; ++i){
            int x; cin >> x;
            freq[x]++;
        }
        if(freq.size() >= 3) cout << "NO\n";
        else{
            if(abs(freq.begin()->second - freq.rbegin()->second) <= 1)
            cout << "YES\n";
            else cout << "NO\n";
        }
    }
}