#include <bits/stdc++.h>
using namespace std;

// run-length-encoding
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string a, b; cin >>a >> b;
    int d = 1;
    for(int i=1; i <= a.size(); ++i){
        if(i < a.size() && a[i] == a[i-1]) ++d;
        else{
            cout << d << a[i-1];
            d =1;
        }
    }
    cout << endl;
    for(int i=0; i<b.size(); ){
        int num =0;
        while(isdigit(b[i])){
            num = num*10 + (b[i] - '0');
            ++i;
        }
        char c = b[i++];
        for(int j=0; j < num; ++j) cout << c;
    }
    cout << endl;
}
