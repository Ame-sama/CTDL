#include <iostream>
using namespace std;
int main()
{
    double DTB;
    cout<<"Xem điểm trung bình"<<endl;
    cout<<"=================================="<<endl;
    cout<<"Điểm trung bình của bạn là: ";
    cin>>DTB;

    if (DTB < 0 || DTB > 10)
    {
        cout<<"Nhập sai rồi thằng đần";
    }
    else 
    {
        if (DTB >= 9)
        {
            cout<<"VERY WELL";
        }
        else if (DTB > 7)
        {
            cout<<"GOOD";
        }
        else if (DTB < 5)
        {
            cout<<"Mày đi";
        }
    }
    return 0;
}