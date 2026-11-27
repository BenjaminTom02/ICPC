#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool cmp(string x, string y){
    if(x.size() != y.size())
    return x.size() < y.size();
    return x < y;
}

int main(){
    string s;
    vector<string> v;
    while(cin >> s) v.push_back(s);
    sort(v.begin(), v.end(), cmp);
    for(auto c : v) cout << c << " ";
}