#include <iostream>
using namespace std;
#define MAXROWS 100
#define MAXCOLS 100
// Nhập một mảng 2 chiều với số dòng m và số cột n.
void inputArr2D(int arr[][MAXCOLS], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "Nhập phần tử thứ [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
}
// In một mảng 2 chiều với số dòng m và số cột n.
void printArr2D(int arr[][MAXCOLS], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << arr[i][j] << " ";
        }
    }
    cout << endl;
}
// Cộng hai mảng 2 chiều a, b có m dòng, n cột lưu vào mảng c.
void addArr2D(int a[][MAXCOLS], int b[][MAXCOLS], int m, int n, int c[][MAXCOLS])
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}
// Tìm vị trí số lớn nhất trong mảng 2 chiều.
int maxArr2D(int arr[][MAXCOLS], int m, int n, int &rowMax, int &colMax)
{
    int max = arr[0][0];
    rowMax = 0;
    colMax = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[i][j] > max)
            {
                max = arr[i][j];
                rowMax = i;
                colMax = j;
            }
        }
    }
    return max;
}
// Nhân 2 ma trận (mảng 2 chiều) a có m dòng p cột và b có p dòng n cột lưu vào ma trận c m dòng n cột.
void multiplyArr2D(int a[][MAXCOLS], int b[][MAXCOLS], int m, int p, int n, int c[][MAXCOLS])
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < p; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}
int main()
{
    int a[MAXROWS][MAXCOLS], b[MAXROWS][MAXCOLS], c[MAXROWS][MAXCOLS];
    int m, n;
    cout << "Nhập số dòng: ";
    cin >> m;
    cout << "Nhập số cột: ";
    cin >> n;
    cout << "Nhập mảng a: " << endl;
    inputArr2D(a, m, n);
    cout << "Nhập mảng b: " << endl;
    inputArr2D(b, m, n);
    cout << "Mảng a: " << endl;
    printArr2D(a, m, n);
    cout << "Mảng b: " << endl;
    printArr2D(b, m, n);
    addArr2D(a, b, m, n, c);
    cout << "Mảng c = a + b: " << endl;
    printArr2D(c, m, n);
    int rowMax, colMax;
    int max = maxArr2D(a, m, n, rowMax, colMax);
    cout << "Phần tử lớn nhất trong mảng a là: " << max << " tại vị trí [" << rowMax << "][" << colMax << "]" << endl;
    int p;
    cout << "Nhập số cột của mảng b: ";
    cin >> p;
    cout << "Nhập mảng b: " << endl;
    inputArr2D(b, p, n);
    cout << "Mảng b: " << endl;
    printArr2D(b, p, n);
    multiplyArr2D(a, b, m, p, n, c);
    cout << "Mảng c = a * b: " << endl;
    printArr2D(c, m, n);
    return 0;
}