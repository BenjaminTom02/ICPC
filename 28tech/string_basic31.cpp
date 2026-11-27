#include<iostream>
#include<string>
#include<map>
using namespace std;

int main(){
    string s; cin >> s;
    map<char, int> freq;
    for(int i = 0; i < s.size(); ++i) freq[s[i]]++;
    for(auto &x : freq){
        cout << x.first << " " << x.second; 
        cout << endl;
    } 
}