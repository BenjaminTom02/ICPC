#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    int n,sum=0;
    for(int i=0; i < s.size(); ++i){
       if(isdigit(s[i])) sum += s[i] - '0'; // isdigit -> ktra xem 1 chuoi co phai la so ko
    } 
    cout << sum;
}