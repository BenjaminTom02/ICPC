#include<iostream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    int d = 0;
    string s; getline(cin, s);
    for(char &c : s) c = tolower(c);
    stringstream ss(s);
    string tu = s;
    while(ss >>tu){
        if(tu == "28tech") ++d;
    }
    cout << d;
}