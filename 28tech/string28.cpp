#include<iostream>
#include<string>
using namespace std;

bool cmp(string &a, string &b){
    if(a.size() != b.size()) return a.size() < b.size();
    return a < b;
}

int main(){
    string s; cin >> s;
    string best = "0";
    string cur = "";
    for (char c : s) {
        if (isdigit(c)) cur += c;   
        else{
            if (!cur.empty()) {
                int pos = cur.find_first_not_of('0');
                if (pos == string::npos) cur = "0";
                else cur = cur.substr(pos);
                if (cmp(best, cur)) best = cur;
                cur = "";
            }
        }
    }
    if (!cur.empty()) {
        int pos = cur.find_first_not_of('0');
        if (pos == string::npos) cur = "0";
        else cur = cur.substr(pos);
        if (cmp(best, cur)) best = cur;
    }
    cout << best;
}