#include <iostream>
#include <math.h>
using namespace std;
int main(int argc, char** argv)
{
    int x; //góc nhập vào từ bàn phím
    double radian;
    const double Pi = 3.14;
    cout<<"Nhập một góc: ";
    cin>>x;
    radian = x * Pi / 180;
    double sinx = sin(radian);
    double cosx = cos(radian);
    double tanx = tan(radian);
    double cotanx = 1 / tan(radian);
    cout<<"sin("<<x<<")= "<<sinx<<endl;
    cout<<"cos("<<x<<")= "<<cosx<<endl;
    cout<<"tan("<<x<<")= "<<tanx<<endl;
    cout<<"cotan("<<x<<")= "<<cotanx;
    return 0; 
}