#include <bits/stdc++.h>
using namespace std;

class SinhVien {
private:
    string ma, ten, lop, ngaySinh;
    double gpa;

public:
    SinhVien() {
        ma = ten = lop = ngaySinh = "";
        gpa = 0;
    }
    void chuanHoa() {
        if (ngaySinh[1] == '/') ngaySinh = "0" + ngaySinh;
        if (ngaySinh[4] == '/') ngaySinh.insert(3, "0");
    }
    void nhap() {
        ma = "SV001";
        getline(cin, ten);
        getline(cin, lop);
        getline(cin, ngaySinh);
        cin >> gpa;
        chuanHoa();
    }
    void hienThi() {
        cout << ma << " " << ten << " " << lop << " " 
             << ngaySinh << " ";
        cout << fixed << setprecision(1) << gpa;
    }
};

int main() {
    SinhVien sv;
    sv.nhap();
    sv.hienThi();
}
