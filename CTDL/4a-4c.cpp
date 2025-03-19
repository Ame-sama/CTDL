#include <iostream>
using namespace std;
// Hàm nhập mảng động n số nguyên. Trả về con trỏ đến phần tử đầu tiên của mảng.
int* inputDynamicArr(int n)
{
    int *arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Nhập phần tử thứ " << i << ": ";
        cin >> arr[i];
    }
    return arr;
}
// Hàm in mảng động n số nguyên có địa chỉ từ arr.
void printDynamicArr(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
// Hàm thêm một số x vào cuối mảng arr có n số.
void appendDynamicArr(int *arr, int &n, int x)
{
    int *newArr = new int[n + 1];
    for (int i = 0; i < n; i++)
    {
        newArr[i] = arr[i];
    }
    newArr[n] = x;
    n++;
    arr = newArr;
}
int main()
{
    int n;
    cout << "Nhập số lượng phần tử: ";
    cin >> n;
    // câu a
    int *arr = inputDynamicArr(n);
    // câu b
    cout << "Mảng đã nhập: ";
    printDynamicArr(arr, n);
    // câu c
    int x;
    cout << "Nhập giá trị cần thêm: ";
    cin >> x;
    appendDynamicArr(arr, n, x);
    cout << "Mảng sau khi thêm: ";
    printDynamicArr(arr, n);
    return 0;
}