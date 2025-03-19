#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
    int s;
    int hour, minute, second;
    cout<<"Nhập vào số giây: ";
    cin>>s;
    hour = (s / 3600) / 24;
    minute = (s / 3600) / 60;
    second = (s / 3600) % 60;
    cout<<hour<<":"<<minute<<":"<<second<<endl;
    return 0;    
}