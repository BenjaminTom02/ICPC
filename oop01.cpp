#include <bits/stdc++.h>
using namespace std;

class PhanSo {
private:
    long long tu, mau;
public:
    PhanSo() {}
    PhanSo(long long tu, long long mau) {
        this->tu = tu;
        this->mau = mau;
    }
    void toiGian() {
        long long g = __gcd(tu, mau);
        tu /= g;
        mau /= g;
    }
    void hienThi() {
        cout << tu << "/" << mau;
    }
};

int main() {
    long long tu, mau;
    cin >> tu >> mau;
    PhanSo ps(tu, mau);
    ps.toiGian();
    ps.hienThi();
}
