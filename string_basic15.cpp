#include<iostream>
#include<string>
#include<sstream>
#include<algorithm>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    int pos = 1;
    while(ss >> s){
        if(pos % 2 == 0) reverse(s.begin(), s.end());
        cout << s << " ";
        ++pos;
    }
}