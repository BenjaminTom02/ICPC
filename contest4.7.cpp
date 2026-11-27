#include<bits/stdc++.h>

using namespace std;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i)
    if(n% i==0) return 0;
    return 1;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int n; cin >> n;
    for(int i =1; i < n; ++i){
      string s= to_string(i);
      int len = s.size();
      string l, r;
      if(len % 2==0){
        l = s.substr(0, len/2);
        r = s.substr(len/2);
      }
      else{
        l = s.substr(0, len/2);
        r = s.substr(len/2+1);
      }
      int a= (l.empty() ? 0 : stoi(l));
      int b = (r.empty() ? 0 : stoi(r));
      if(nt(a+b)) cout << i << " ";
    }
}