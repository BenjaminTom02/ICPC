#include<bits/stdc++.h>
using namespace std;

string chuanhoaten(string s){
    while(!s.empty() && s.front() == ' ') s.erase(s.begin());
    while(!s.empty() && s.back() == ' ') s.pop_back();
    vector<string> v;
    string tu;
    stringstream ss(s);
    while(ss >> tu){
        for(auto &c : tu) c = tolower(c);
        tu[0] = toupper(tu[0]);
        v.push_back(tu);
    }
    string res = "";
    for(int i =0; i < v.size(); ++i){
        if(i) res += " ";
        res += v[i];
    }
    return res;
}

string chuanhoangay(string s){
    string d, m, y;
    stringstream ss(s);
    getline(ss, d, '/');
    getline(ss, m, '/');
    getline(ss, y, '/');
    if(d.size() == 1) d = "0" + d;
    if(m.size() == 1) m = "0" + m;
    return d + "/" + m + "/" + y;
}

int main(){
    string s1; getline(cin, s1);
    string s2; cin >> s2;
    cout << chuanhoaten(s1) << endl << chuanhoangay(s2);
}