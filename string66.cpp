#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

string chuanhoa(string &s){
    string res;
    int n = s.size(), i = 0;
    while (i < n && s[i] == ' ') i++;
    while (i < n) {
        if (s[i] != ' ') res += tolower(s[i]);
        else
        if (!res.empty() && res.back() != ' ') res += ' ';
        i++;
    }
    if (!res.empty() && res.back() == ' ') res.pop_back();
    return res;
}

int main(){
	int n;cin >> n;
    cin.ignore();
    vector<string> v;
    for(int i = 0; i <n; ++i){
        string dong; getline(cin, dong);
        string ten = chuanhoa(dong);
        stringstream ss(ten);
        vector<string> p;
        string word;
        while(ss >> word) p.push_back(word);
        if(p.empty()) continue;
        string email = p.back();
        for(int j = 0; j < (int)p.size() - 1; j++)
        email += p[j];
        email += "@28tech.com.vn";
        v.push_back(email);
    }
    for (auto &x : v) cout << x<< endl;
}
