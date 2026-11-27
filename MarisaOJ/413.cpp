#include <bits/stdc++.h>
using namespace std;

// chuan hoa xau
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; getline(cin, s);
    while(!s.empty() && s.front() == ' ') s.erase(s.begin());   // bo dau cach o dau va cuoi
    while(!s.empty() && s.back() == ' ') s.pop_back();
    stringstream ss(s);
    string word, res;
    while(ss >> word){
    for(int i=0; i<word.size(); ++i) word[i] = tolower(word[i]);  // chuyen het word ve chu thuong
    word[0] = toupper(word[0]);                                   // chu cai dau in hoa
    res += word + ' ';                                            // noi cac tu lai thanh 1 cau hoan chinh
}
    if(!res.empty()) res.pop_back();
    cout << res<<endl;
}
