#include <iostream>
using namespace std;
int main()
{   
    double toan, ly, hoa;
    double dtb;
    cout<<"Chương trình tính điểm trung bình"<<endl;
    cout<<"----------------------------------------"<<endl;
    cout<<"Nhập điểm môn Toán: ";
    cin>>toan;
    cout<<"Nhập điểm môn Lý: ";
    cin>>ly;
    cout<<"Nhập điểm môn Hóa: ";
    cin>>hoa;
    dtb = (toan + ly + hoa) / 3;
    cout<<"Điểm trung bình là: "<<dtb<<endl;
    return 0;
}