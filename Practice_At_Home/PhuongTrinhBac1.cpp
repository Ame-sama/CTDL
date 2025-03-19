#include <iostream>
using namespace std;
int main (int argc, char** argv)
{
    cout << "Giải phương trình bậc 1 ax + b = 0" << endl;
    int a, b;
    cout << "Nhập a: ";
    cin >> a;
    cout << "Nhập b: ";
    cin >> b;
    if (a == 0)
    {
        if (b == 0)
        cout << "Phương trình có vô số nghiệm" << endl;
        else 
        cout << "Phương trình vô nghiệm" << endl;
    }
    else 
    {
        double x = -b / a;
        cout << "Phương trình có nghiệm là: " << x;
    }
}