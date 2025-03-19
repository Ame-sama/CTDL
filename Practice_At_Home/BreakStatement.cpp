#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout <<"Nhập n: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        if(sum >= 9)
        {
            break;
        }
        sum += i;
    }
    cout << "Tổng là: " << sum;
    return 0;
}