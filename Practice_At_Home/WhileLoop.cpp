#include <iostream>
using namespace std;
int main()
{
    int i = 1, n, sum = 0;
    cout << "Nhập n: ";
    cin >> n;
    while (i <= n)
    {
        sum += i; 
        i++;
    }
    cout << "Tổng bằng " << sum;
}