#include<bits/stdc++.h>
using namespace std;

bool is(int a, int b){
    if(a == 0 && b == 1) return true;
    if(a == 1 && b == 0) return true;
    if(a == 2 && b == 3) return true;
    if(a == 3 && b == 2) return true;
    if(a == 4 && b == 5) return true;
    if(a == 5 && b == 4) return true;
    return false;
}

int main(){
    vector<int> a(6);
    for(int i = 0; i < 6; ++i) cin >> a[i];
    vector<int>  b = {0, 1, 2, 3, 4, 5};
    string s = "000000";
    do{
        bool valid = true;
        for(int i = 0; i < 5; ++i){
            int cur = b[i];
            int next = b[i+1];
            if(is(cur, next)){
                valid = false;
                break;
            }
        }
        if(valid){
            string emp = "";
            for(int i = 0; i < 6; ++i){
                int id = b[i];
                emp += to_string(a[id]);
            }
            if(emp > s) s = emp;
        }
    } while (next_permutation(b.begin(), b.end()));
    cout << s;
}