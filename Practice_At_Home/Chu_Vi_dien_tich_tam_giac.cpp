#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    cout<<"Tính diện tích hình tam giác"<<endl;
    cout<<"--------------------------"<<endl;
    int canhday, cao;
    double dientich;
    cout<<"Mời bạn nhập cạnh đáy: ";
    cin>>canhday;
    cout<<"Mời bạn nhập cao: ";
    cin>>cao;
    dientich = (canhday * cao) / 2;
    cout<<"Vậy diện tích của tam giác là: "<<dientich;
    return 0;
}