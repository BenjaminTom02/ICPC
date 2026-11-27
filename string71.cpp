#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int n; cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    for(int i =0; i < n;i++)
    for(int j=0; j < n;j++)
    cin >> a[i][j];
    string bin;
    bin.push_back(char('0' + a[0][0]));
    vector<pair<int,int>> cur;
    cur.push_back({0,0});
    int totalSteps = 2*n-2; 
    for(int step = 1; step <= totalSteps; ++step){
        vector<pair<int,int>> cand;
        vector<vector<char>> seen(n, vector<char>(n, 0));
        for(auto [i,j] : cur){
            if(i+1 <n && !seen[i+1][j]) { cand.push_back({i+1,j}); seen[i+1][j]=1; }
            if(j+1 <n && !seen[i][j+1]) { cand.push_back({i,j+1}); seen[i][j+1]=1; }
        }
        char want = '0';
        for(auto [i,j] : cand) if(a[i][j] == 1) { want = '1'; break; }
        bin.push_back(want);
        vector<pair<int,int>> nxt;
        vector<vector<char>> used(n, vector<char>(n, 0));
        for(auto [i,j] : cand){
            if(char('0' + a[i][j]) == want && !used[i][j]){
                nxt.push_back({i,j});
                used[i][j] = 1;
            }
        }
        cur.swap(nxt);
    }
    int L = bin.size();
    int pad = (4 - (L % 4)) % 4;
    string padded(pad, '0');
    padded += bin;
    string hex;
    for(int i=0;i<(int)padded.size(); i+=4){
        int val = (padded[i]-'0')*8 + (padded[i+1]-'0')*4 + (padded[i+2]-'0')*2 + (padded[i+3]-'0');
        if(val < 10) hex.push_back(char('0' + val));
        else hex.push_back(char('A' + (val-10)));
    }
    int pos = 0;
    while(pos+1 < (int)hex.size() && hex[pos] == '0') ++pos;
    string out = hex.substr(pos);
    cout << out << '\n';
}
