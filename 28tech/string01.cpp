#include<iostream>
#include<string>
using namespace std;

int main(){
    string s; getline(cin, s);
    int d1 = 0, d2 = 0, d3 = 0;
    for(int i = 0; i < s.size(); ++i){
        if(isalpha(s[i])) ++d1;
        else if(isdigit(s[i])) ++d2;
        else d3++;
    }
    cout << d1 << " " << d2 << " " << d3;
}