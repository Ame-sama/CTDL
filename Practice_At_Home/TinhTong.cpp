#include <iostream>
using namespace std;

void nhap(int &a, int &b )
{
    cin >> a >> b;
}
int tinhTong(int a, int b)
{
    int tong = a + b;
    return tong;
}
void xuat(int kq)
{
    cout << kq;
}
int main()
{
    int a, b;
    nhap(a, b);
    int kq = tinhTong(a, b);
    xuat(kq);
    return 0;
}