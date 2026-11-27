#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	unordered_map<int, vector<char>> made;
    made[401] = {'B','D','C','A','B','A','C','C','C','A','B','B','B','D','B','D','D','C','D','A',
                       'D','A','C','B','A','C','B','A','C','D','D','C','D','C','B','A','D','D','D','C','D',
                       'D','C','B','B','A','B','D','B','A'};
    made[405] = {'C','D','C','B','D','B','B','B','C','A','B','A','C','B','B','B','B','B','B','A',
                       'A','D','D','C','B','D','B','A','B','C','C','C','A','D','D','B','D','B','A','D','B',
                       'C','D','D','B','A','A','D','C','C'};
    made[901] = {'D','A','C','A','A','C','A','B','C','B','C','A','C','B','A','B','B','D','C','C',
                       'D','A','B','B','A','B','B','A','A','D','B','A','A','B','C','D','C','D','D','B','B',
                       'B','A','A','C','A','A','A','C','B'};
    made[589] = {'B','D','C','D','B','B','B','D','C','A','D','B','B','B','D','B','D','D','C','D',
                       'C','B','D','D','A','C','A','C','C','D','D','C','B','A','B','D','B','C','A','D','A',
                       'C','B','D','B','C','C','A','A','A'};
    made[282] = {'B','A','D','B','D','B','D','C','B','C','C','C','B','D','A','A','D','C','B','A',
                       'C','A','B','C','D','D','B','D','B','B','B','C','C','D','A','C','B','A','B','A','B',
                       'A','D','A','B','B','D','C','A','B'};
    int t; cin >> t;
    cin.ignore();
    while(t--){
        string s; getline(cin, s);
        stringstream ss(s);
        int code; ss >> code;
        vector<char> hs(50);
        for(int i = 0; i < 50; i++) ss >> hs[i];
        int dung = 0;
        for(int i = 0; i < 50; i++)
        if(hs[i] == made[code][i]) dung++;
        double diem =dung* 0.2;
        cout << fixed << setprecision(2) <<diem <<endl;
    }
}
