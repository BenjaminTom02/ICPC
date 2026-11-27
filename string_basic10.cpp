#include<iostream>
#include<string>
using namespace std;

int dem[10005];
int main(){
    string s; cin >> s;
    for(int i = 0; i < s.size(); ++i){
        if(dem[s[i]] != 0){
            cout << s[i]; 
            return 0;
        }
        dem[s[i]] = 1;
    }
    cout << "NONE\n";
}