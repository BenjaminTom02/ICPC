#include<bits/stdc++.h>
using namespace std;

// protected: truy cap dc trong lop do, va ca lop con cua lop do
// override: ghi đè != overload: nạp chồng
// ke thua: Sinhvien is - a Nguoi

class Nguoi{
protected:
    string ten, ns, dc;
public:
    Nguoi(){}
    Nguoi(string ten, string ns, string dc){
        this->ten = ten;
        this->ns = ns;
        this->dc = dc;
    }

    void in(){
        cout << ten << " " << ns << " " << dc << " ";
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
    string getten(){
        stringstream ss(ten);
        vector<string> v;
        string w;
        while(ss >> w) v.push_back(w);
        string res = v.back();
        for(int i = 0; i < v.size(); ++i) res += " " + v[i];
        return res;
    }
};

class Student : public Nguoi{                 // ke thua: Student la lop con cua Nguoi
private:
    string ma, lop;
    double gpa;
public:
    Student(){ }
    Student(string ma, string ten, string lop, string ns, string dc, double gpa) : Nguoi(ten, ns, dc){
        this->ma = ma;
        this->lop = lop;
        this->gpa = gpa;
    }
    void in(){    
        cout << ma << " ";                                  // ghi de thi uu tien goi lop con
        Nguoi::in();                            
        cout << lop << " " << fixed << setprecision(2) << gpa << endl;
    }
};

bool cmp(Student x, Student y){
    return x.getten() < y.getten();
}

int main(){
    int n; cin >> n;
    cin.ignore();
    Student a[n];
    for(int i = 0; i < n; ++i){
        string ten, ns, dc, lop;
        double gpa;
        getline(cin, ten);
        getline(cin, ns);
        getline(cin, dc);
        getline(cin, lop);
        cin >> gpa;
        cin.ignore();
        string ma = "";
        stringstream ss;
        ss << setw(4) << setfill('0') << i + 1;
        ss >> ma;
        a[i] = Student(ma, ten, lop, ns, dc, gpa);
        a[i].chuanhoaten();
        a[i].chuanhoans();
    }
    stable_sort(a, a + n, cmp);
    for(auto x : a) x.in();
}
