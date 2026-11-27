#include<iostream>
#include<string>
using namespace std;

int main(){
    string s; cin >> s;
    string res = "";
    char maxx = 0;
    for(int i =s.size()-1; i >= 0; --i){
        if(s[i] >= maxx){
            res = s[i]+res;
            maxx = s[i];
        }
    }
    cout << res << endl;
}