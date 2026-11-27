#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll NEG = (ll)-4e18; 

int is(char c){
   c = tolower(c);
   return c == 'a' || c=='e' || c=='u' || c=='o' || c=='i';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    char a[n];
    vector<char> vo, co;
    for(int i = 0; i < n; ++i){
      cin >> a[i];
      char c = tolower(a[i]);
      if(is(c)) vo.push_back(c);
      else co.push_back(c);
    }
    for(char c : vo) cout << c << " ";
    cout << endl;
    for(int i = co.size()-1; i >= 0; --i)
    cout << co[i] << " ";
}
