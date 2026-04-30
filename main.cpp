#include <iostream>
#include "PhanSo.h"
using namespace std;

int main()
{
    PhanSo a;
    PhanSo b;

    // Nhập phân số a
    cout << "Nhap phan so a: ";
    cin >> a;

    // Nhập phân số b
    cout << "Nhap phan so b: ";
    cin >> b;

    cout << endl;

    // Cộng hai phân số
    cout << "Cong hai phan so a + b = " << a + b << endl;

    // Trừ hai phân số
    cout << "Tru hai phan so a - b = " << a - b << endl;

    // Nhân hai phân số
    cout << "Nhan hai phan so a * b = " << a * b << endl;

    // Chia hai phân số
    cout << "Chia hai phan so a / b = " << a / b << endl;

    cout << endl;

    // So sánh hai phân số
    if (a > b)
        cout << "Phan so a lon hon phan so b";
    else if (a < b)
        cout << "Phan so a nho hon phan so b";
    else if (a == b)
        cout << "Phan so a bang phan so b";

    return 0;
}
