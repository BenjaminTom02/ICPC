#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; getline(cin, s);
    stringstream ss(s);
    string tu;
    unordered_map<string, int> dem;
    while(ss >> tu){
        dem[tu]++;
    }
    string maxtu = "", mintu = "";
    int maxx = -1e9, minn = 1e9;
    for(auto &p : dem){
        string word = p.first;
        int freq = p.second;
        if(freq > maxx || (freq == maxx && word > maxtu)){
            maxx = freq;
            maxtu = word;
        }
        if(freq < minn || (freq == minn && word > mintu)){
            minn = freq;
            mintu = word;
        }
    }
    cout << maxtu << " " << maxx << endl;
    cout << mintu << " " << minn;
}