#include "PhanSo.h"

#include <iostream>
#include <cmath>
#include "PhanSo.h"
using namespace std;

PhanSo::PhanSo(int Tu , int Mau)
{
    this->Tu = Tu;
    this->Mau = Mau;
}

// Hàm tìm ước chung lớn nhất
int UCLN (int a,int b)
{
    a = abs(a);
    b = abs(b);

    while (b != 0)
        {
            int r = a % b;
            a = b;
            b = r;
        }
    return a;
}

// Hàm rút gọn phân số
PhanSo PhanSo::RutGon(PhanSo ps)
{
    int resTu = ps.Tu / UCLN(ps.Tu,ps.Mau);
    int resMau = ps.Mau / UCLN(ps.Tu,ps.Mau);
    PhanSo res;
    res.Tu = resTu;
    res.Mau = resMau;
    return res;
}

// Hàm cộng hai phân số
// a/b + c/d = (a*d + c*b) / (b*d)
PhanSo PhanSo::operator+(const PhanSo& ps)
{
    int resTu = Tu*ps.Mau + ps.Tu*Mau;
    int resMau = Mau*ps.Mau;
    return PhanSo(resTu , resMau);
}

// Hàm trừ hai phân số
// a/b - c/d = (a*d - c*b) / (b*d)
PhanSo PhanSo::operator-(const PhanSo& ps)
{
    int resTu = Tu*ps.Mau - ps.Tu*Mau;
    int resMau = Mau*ps.Mau;
    return PhanSo(resTu , resMau);
}

// Hàm nhân hai phân số
// a/b * c/d = (a*c) / (b*d)
PhanSo PhanSo::operator*(const PhanSo& ps)
{
    int resTu = Tu*ps.Tu;
    int resMau = Mau*ps.Mau;
    return PhanSo(resTu , resMau);
}

// Hàm chia hai phân số
// a/b * c/d = (a*d) / (b*c)
PhanSo PhanSo::operator/(const PhanSo& ps)
{
    int resTu = Tu*ps.Mau;
    int resMau = Mau*ps.Tu;
    return PhanSo(resTu , resMau);
}

// Hàm so sánh bằng của hai phân số a/d và c/d bằng cách xét a*d và b*c
bool PhanSo::operator==(const PhanSo& ps)
{
    if (Tu*ps.Mau == Mau*ps.Tu) return true;
    else return false;
}

// Hàm so sánh lớn hơn của hai phân số a/d và c/d bằng cách xét a*d và b*c
bool PhanSo::operator>(const PhanSo& ps)
{
    if (Tu*ps.Mau > Mau*ps.Tu) return true;
    else return false;
}

// Hàm so sánh nhỏ hơn cửa hai phân số a/d và c/d bằng cách xét a*d và b*c
bool PhanSo::operator<(const PhanSo& ps)
{
    if (Tu*ps.Mau < Mau*ps.Tu) return true;
    else return false;
}

// Hàm nhập phân số
istream& operator>> (istream& in ,PhanSo& ps)
{
    cout << "\nNhap Tu: "; in >> ps.Tu;
    cout << "Nhap Mau: "; in >> ps.Mau;
     if (ps.Mau == 0)
    {
        cout << "Loi: Mau so bang 0.";
        exit(0);
    }
    return in;
}

// Hàm xuất phân số
ostream& operator<< (ostream& out ,const PhanSo& ps)
{
    PhanSo temp;
    PhanSo resps = temp.RutGon(ps);

    // Xuất phân số dựa trên các trường hợp
    if (resps.Mau == 1) out <<  resps.Tu;
    else if (resps.Mau == 0) out << "Loi khi chia cho 0";
    else if (resps.Mau < 0) out << - resps.Tu << "/" << -resps.Mau;
    else out << resps.Tu << "/" << resps.Mau;

    return out;
}
