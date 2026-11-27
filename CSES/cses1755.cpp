#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    vector<int> cnt(26, 0);
    for(auto c : s) cnt[c - 'A']++;
    int demle = 0;
    char kitule = ' ';
    for(int i = 0; i < 26; ++i){
        if(cnt[i] % 2 != 0){
            ++demle;
            kitule = (char)('A' + i);
        }
    }
    if(demle > 1){
        cout << "NO SOLUTION\n";
        return 0;
    }
    string half = "";
    for(int i = 0; i < 26; ++i)
    half.append(cnt[i] / 2, (char)('A' + i));
    string rev = half;
    reverse(rev.begin(), rev.end());
    if(demle == 1) cout << half << kitule << rev << endl;
    else cout << half << rev << endl;
}