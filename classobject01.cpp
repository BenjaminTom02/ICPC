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
        cout << ma << " " << ten << " " << ngaysinh << " " << lop  << " " << fixed << setprecision(2) << gpa;
    }
};

int main(){
    Student st;
    st.nhap();
    st.in();
}