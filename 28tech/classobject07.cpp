#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

class Student{
private:
    string ma, ten, ns, lop;
    double gpa;
public:
    void nhap(){
        getline(cin, ma);
        getline(cin, ten);
        getline(cin, ns);
        getline(cin, lop);
        cin >> gpa;
        cin.ignore();
    }
    void in(){
        cout << ma << " " << ten << " " << ns << " " << lop << " " << fixed << setprecision(2) << gpa << endl; 
    }
    void chuanhoaten(){
        stringstream ss(ten);
        string s, res = "";
        while(ss >> s){
            s[0] = toupper(s[0]);
            for(int i = 1; i < s.size(); ++i) s[i] = tolower(s[i]);
            res += s + " ";
        }
        res.pop_back();
        ten = res;
    }
    void chuanhoans(){
        if(ns[1] == '/') ns.insert(0, "0");
        if(ns[4] == '/') ns.insert(3, "0");
    }
    double getgpa(){
        return gpa;
    }
    string getma(){
        return ma;
    }
};

bool cmp(Student a, Student b){
    if(a.getgpa() != b.getgpa()) return a.getgpa() > b.getgpa();
    return a.getma() < b.getma();
}

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int n; cin >> n;
    cin.ignore();
    Student a[n];
    for(int i = 0; i < n; ++i){
        a[i].nhap();
        a[i].chuanhoaten();
        a[i].chuanhoans();
    }
    sort(a, a+n, cmp);
    for(Student x : a) x.in();
}
