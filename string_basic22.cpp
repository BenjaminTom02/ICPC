#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    int n; cin >> n;
    cin.ignore();
    string s; getline(cin, s);
    stringstream ss(s); 
    while(ss >> s)
    cout << s;
}