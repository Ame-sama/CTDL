#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    cout<<"Tính chu vi và diện tích hình tròn"<<endl;
    cout<<"-------------"<<endl;
    double r;
    const double Pi = 3.14;
    double chuvi, dientich;
    cout<<"Mời bạn nhập bán kính: ";
    cin>>r;
    chuvi = 2 * Pi * r;
    dientich = Pi * r * r;
    cout<<"Chu vi hình tròn là: "<<chuvi<<endl;
    cout<<"Diện tích hình tròn là: "<<dientich;
    return 0;
}
