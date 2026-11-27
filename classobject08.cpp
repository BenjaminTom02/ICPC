#include<bits/stdc++.h>
using namespace std;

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
    string getns(){
        stringstream ss(ns);
        string ngay, thang, nam;
        getline(ss, ngay, '/');
        getline(ss, thang, '/');
        getline(ss, nam, '/');
        return nam + " " + thang + " " + ngay;
    }
};

bool cmp(Student a, Student b){
    if(a.getns() != b.getns()){
        return a.getns() < b.getns();
    }
    return a.getma() < b.getma();
}

int main(){
    int n; cin >> n;
    cin.ignore();
    Student a[n];
    Student st;
    for(int i = 0; i < n; ++i){
        a[i].nhap();
        a[i].chuanhoaten();
        a[i].chuanhoans();
    }
    sort(a, a+n, cmp);
    for(auto x : a) x.in();
}