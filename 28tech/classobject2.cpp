#include<bits/stdc++.h>
using namespace std;

class Student{
private:
    string ma, ten, ngaysinh, lop;
    double gpa;
public:
    void nhap(){
        getline(cin, ma);
        getline(cin, ten);
        getline(cin, ngaysinh);
        getline(cin, lop);
        cin >> gpa;
    }
    void in(){
        cout << ma << " " << ten << " " << ngaysinh << " " << lop << " " << fixed << setprecision(2) << gpa;
    }
    void chuanhoaten(){
        stringstream ss(ten);
        string s, res = "";
        while(ss >> s){
            s[0] = toupper(s[0]);
            for(int i = 1; i < s.size(); ++i) s[i] = tolower(s[i]);
            res += s + " ";
        }  
        res.pop_back();                     // xoa dau cach o cuoi
        ten = res;
    }
    void chuanhoangaysinh(){
        if(ngaysinh[1] == '/') ngaysinh.insert(0, "0");
        if(ngaysinh[4] == '/') ngaysinh.insert(3, "0");
    }
};

int main(){
    Student st;
    st.nhap();
    st.chuanhoaten();
    st.chuanhoangaysinh();
    st.in();
}