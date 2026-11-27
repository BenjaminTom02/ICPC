#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    string s1 = "python";
    int id = 0;
    for(int i = 0; i < s.size(); ++i){
        if(s[i] == s1[id]){
            ++id;
            if(id == 6){
                cout << "YES";
                return 0;
            }
        }
    }
    cout << "NO";
}