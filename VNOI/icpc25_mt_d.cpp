#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    vector<string> v = {"one", "two", "three", "four", "five", "six", "seven", 
        "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", 
        "fifteen", "sixteen", "seventeen", "eighteen", "nineteen", "twenty"};
    string s; cin >> s;
    if(isdigit(s[0])){
        int num = stoi(s);
        cout << v[num-1] << endl;
    }
    else{
        for(int i = 0; i < 20; ++i){
            if(s.size() == v[i].size()){
                int diff = 0;
                for(int j = 0; j < s.size(); ++j){
                    if(s[j] != v[i][j]) ++diff;
                }
                if(diff <= 1){
                    cout << i+1 << endl;
                    break;
                }
            }
        }
    }
}