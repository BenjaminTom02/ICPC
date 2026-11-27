#include <bits/stdc++.h>
using namespace std;

// quay lui xau abc
int n; string s;

void quaylui(int i){
    if(i== n){
        cout << s <<endl;                       // neu du n ki tu thi in ra ket qua
        return;
    }
    for(char c : {'A', 'B', 'C'}){
        if(i==0 || c != s[i-1]){               // dang o vi tri dau tien hoac 2 ki tu lien tiep ko trung nhau
            s[i] = c;
            quaylui(i+1);
        }
    }
}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >> n;
    s.resize(n);
    quaylui(0);
}
