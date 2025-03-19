#include <iostream>
using namespace std;
int main()
{
    int x = 10;
    int *pointer;
    pointer =  &x; // gán giá trị của biến x cho con trỏ pointer
    cout << "Giá trị của x: " << x << endl;
    cout << "Địa chỉ của x:" << &x << endl;
    cout << "Giá trị của con trỏ pointer: " << pointer << endl;
    cout << "Địa chỉ của con trỏ pointer: " << &pointer << endl;

    int arr [] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " có địa chỉ là: " << &arr[i] << endl;
    }

}    