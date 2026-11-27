#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int permutation(string s1, string s2){
    if(s1.size() != s2.size()) return 0;
    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());
    return 1;
}

int main(){
    string s1, s2; cin >> s1 >> s2;
    if(permutation(s1, s2)) cout << "28tech";
    else cout << "29tech";
}