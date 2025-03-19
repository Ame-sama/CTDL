#include <iostream>
using namespace std;
// Tính trung bình cộng của các số trong mảng.
float avgArr(int a[], int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
    }
    return sum / n;
}
// Tìm một số nguyên có trong mảng hay không?
bool findArr(int a[], int n, int x)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            return true;
        }
    }
    return false;
}
// Sắp xếp mảng theo thứ tự tăng.
void sortArr(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[j] = a[i];
                a[i] = temp;
            }
        }
    }
}
// Ghép 2 mảng tăng vào một mảng tăng(điều kiện 2 mảng đã được sắp xếp).
int mergeArr(int a[], int n, int b[], int m, int c[])
{
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
        }
        else
        {
            c[k] = b[j];
            j++;
        }
        k++;
    }
    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];
    return m + n;
}
// Đếm số lần xuất hiện của từng số trong mảng.
int countArr(int a[], int n, int b[], int d[])
{
    int k = 0; // Số phần tử của mảng b và d.
    for (int i = 0; i < n; i++)
    {
        bool isExist = false;
        for (int j = 0; j <= k; j++)
        {
            if (a[i] == b[j])
            {
                isExist = true;
                break;
            }
        }
        if (!isExist)
        {
            b[k] = a[i];
            k++;
        }
        for (int i = 0; i <= k; i++)
        {
            int count = 0;
            for (int j = 0; j < n; j++)
            {
                if (a[j] == b[i])
                {
                    count++;
                    d[i] = count;
                }
            }
        }
    }
    return k;
} 
int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {6, 7, 8, 9, 10};
    int c[10];
    int d[10];
    int n = 5;
    int m = 5;
    cout << "Trung bình cộng của mảng a: " << avgArr(a, n) << endl;
    cout << "Số 3 có trong mảng a không? " << findArr(a, n, 3) << endl;
    sortArr(a, n);
    cout << "Mảng a sau khi sắp xếp: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Ghép mảng a và b: ";
    int k = mergeArr(a, n, b, m, c);
    for (int i = 0; i < k; i++)
    {
        cout << c[i] << " ";
    }
    cout << endl;
    cout << "Số lần xuất hiện của từng số trong mảng a: ";
    int l = countArr(a, n, b, d);
    for (int i = 0; i < l; i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < l; i++)
    {
        cout << d[i] << " ";
    }
    return 0;
}