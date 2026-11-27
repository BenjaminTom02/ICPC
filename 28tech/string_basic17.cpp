#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
#include<vector>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    vector<string> tu;
    string word;
    while(ss >> word){
        tu.push_back(word);
    }
    sort(tu.begin(), tu.end());
    for(auto c : tu) cout << c << " ";
    cout << endl;
    sort(tu.begin(), tu.end(), greater<string>());
    for(auto c : tu) cout << c << " ";
}