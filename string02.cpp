#include<iostream>
#include<string>
using namespace std;

int main(){
    string s; getline(cin, s);
    string hoa = s;
    string thuong = s;
    for(char &c: hoa)
    if(islower(c)) c = toupper(c);
    for(char &c : thuong)
    if(isupper(c)) c = tolower(c);
    cout << hoa << endl << thuong;
}