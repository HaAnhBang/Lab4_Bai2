#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>
using namespace std;
class PhanSo
{
    private:
        int Tu , Mau;

    public:
        PhanSo (int Tu = 0 , int Mau = 1);

        PhanSo RutGon(PhanSo ps);
        PhanSo operator+ (const PhanSo& ps);
        PhanSo operator- (const PhanSo& ps);
        PhanSo operator* (const PhanSo& ps);
        PhanSo operator/ (const PhanSo& ps);

        bool operator== (const PhanSo& ps);
        bool operator> (const PhanSo& ps);
        bool operator< (const PhanSo& ps);

        friend istream& operator>> (istream& in , PhanSo& ps);
        friend ostream& operator<< (ostream& out ,const PhanSo& ps);
};

#endif // PHANSO_H
