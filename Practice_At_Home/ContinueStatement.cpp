#include <iostream>
using namespace std;
int main()
{
    int i = 0, n = 5, sum = 0;
    do 
    {
        i++;
        if(i == 2 || i == 4)
            continue; 
        sum += i;
    }
    while(i < n);
    cout << "Tổng là: " << sum;
    return 0;
}