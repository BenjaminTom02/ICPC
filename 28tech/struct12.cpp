#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct word {
    string data;
    int fre;
};

bool isPalindrome(string s) {
    if (s.length() < 1) return false;
    int l = 0, r = s.length() - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++; r--;
    }
    return true;
}

bool compareWords(word a, word b) {
    if (a.fre != b.fre) {
        return a.fre > b.fre;
    }
    return a.data < b.data;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    vector<word> list;
    while (cin >> s) {
        if (isPalindrome(s)) {
            bool found = false;
            for (int i = 0; i < list.size(); i++) {
                if (list[i].data == s) {
                    list[i].fre++;
                    found = true;
                    break;
                }
            }
            if (!found) {
                list.push_back({s, 1});
            }
        }
    }
    sort(list.begin(), list.end(), compareWords);
    for (const auto& w : list)
    cout << w.data << " " << w.fre << endl;
}