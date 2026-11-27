#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool check(string &s){
    int l = 0, r = s.size()- 1;
    while(l < r){
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

int main(){
	string s; getline(cin, s);
    unordered_map<string, int> dem; 
    vector<string> tt;
    string word;
    for(char c : s){
        if(c == ' ' || c == ',' || c == '.'){
            if(!word.empty()){
                if(check(word)){
                    if(dem[word] == 0) tt.push_back(word);
                    dem[word]++;
                }
                word.clear();
            }
        } else word += c;
    }
    if(!word.empty() && check(word)){
        if(dem[word] ==0) tt.push_back(word);
        dem[word]++;
    }
    for (auto &x : tt) cout << x << " " << dem[x] << endl;
}
