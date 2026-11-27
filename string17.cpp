#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    vector<string> v;
    string tu;
    while(ss >> tu){
        for(auto &c : tu) c = tolower(c);
        tu[0] = toupper(tu[0]);
        v.push_back(tu);
    }
    string cuoi = v.back();
    for(auto &c : cuoi) c = toupper(c);
    string ten = "";
    for(int i = 0; i < v.size()-1; ++i){
        if(i) ten += " ";
        ten += v[i];
    }
    cout << ten << ", " << cuoi << endl;
    cout << cuoi << ", " << ten;
}