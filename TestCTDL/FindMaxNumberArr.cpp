// find max number in array by input from keyboard
#include <iostream>
using namespace std;  

void inputArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "nhap so thu " << i << ": ";
        cin >> arr[i];
    }
}
void outputArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
int findMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
int evenArr(int arr[], int b[], int n)
{
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            b[k] = arr[i];
            k++;
        }
    }
    return k;
}

int main()
{
    int x[10];
    inputArr(x, 5);
    cout << "Mang da nhap: ";
    outputArr(x, 5);
    findMax(x, 5);
    cout << "\nSo lon nhat cua mang la: " << findMax(x, 5) << endl;

    int y[10];
    evenArr(x, y, 5);
    cout << "Mảng số chắn gồm " << evenArr(x, y, 5) << " số: " << endl;
    outputArr(y, 5);
    return 0;
}