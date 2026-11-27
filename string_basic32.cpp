#include<iostream>
#include<string>
#include<sstream>
#include<map>
#include<algorithm>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    string tu;
    map<string, int> freq;
    //sort(s.begin(), s.end());
    while(ss >> tu) freq[tu]++;
    for(auto x : freq){
        cout << x.first << " " << x.second;
        cout << endl;
    }
}