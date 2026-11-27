#include<iostream>
#include<string>
#include<sstream>
#include<unordered_map>
#include<vector>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    string tu;
    unordered_map<string, int> freq;
    vector<string> tt;
    while(ss >> tu){
        if(freq[tu] == 0) tt.push_back(tu);
        freq[tu]++; 
    }
    for(auto x : tt) cout << x << " " << freq[x] << endl;
}