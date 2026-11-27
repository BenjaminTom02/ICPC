#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    vector<int> freq(26, 0);
    for(char c: s) freq[c - 'A']++;            // dem 1 ki tu tu A->Z xuat hien bao nhieu lan trong s
    int demle = 0, le = -1;
    for(int i = 0; i < 26; ++i){
        if(freq[i] % 2 != 0){
            demle++;
            le = i;
        }
    }
    if(demle > 1){
        cout << "NO SOLUTION";
        return 0;
    }
    string half = "";
    for(int i = 0; i < 26; ++i)
    half += string(freq[i]/2, (char)('A' + i)); // lay 1/2 so luong ki tu cho vao half
    string res = half;
    if(le != -1) res += (char)('A' + le);       // them ki tu le vao giua
    reverse(half.begin(), half.end());
    res += half;
    cout << res;
}