#include <bits/stdc++.h>
using namespace std;

class HocSinh {
private:
    string ten, ngaysinh;
    double toan, ly, hoa;
public:
    HocSinh() {}
    HocSinh(string ten, string ngaysinh, double toan, double ly, double hoa) {
        this->ten = ten;
        this->ngaysinh = ngaysinh;
        this->toan = toan;
        this->ly = ly;
        this->hoa = hoa;
    }
    void hienthi() {
        double tong = toan + ly + hoa;
        cout << ten << " " << ngaysinh << " ";
        cout << fixed << setprecision(1) << tong;
    }
};

int main() {
    string ten, ngaysinh;
    double toan, ly, hoa;
    getline(cin, ten);
    getline(cin, ngaysinh);
    cin >> toan >> ly >> hoa;
    HocSinh hs(ten, ngaysinh, toan, ly, hoa);
    hs.hienthi();
}
