#include <bits/stdc++.h>
using namespace std;

// xau con 1 0 can bang -> prefix sum
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    unordered_map<int, int> freq;
    freq[0] = 1;
    int dem = 0;                      // diem can bang giua '1' va '0'
    long long ans =0;
    for(int i =0; i < s.size(); ++i){
        if(s[i] == '1') ++dem;
        else --dem;
        ans += freq[dem];              // dung de dem xem gtri dem lap lai bao nhieu lan r
        freq[dem]++;
    }
    cout << ans;
}
