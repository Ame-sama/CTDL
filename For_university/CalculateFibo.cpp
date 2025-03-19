#include <iostream>
using namespace std;
string Plus(string a, string b)
{
    if (a.length() > b.length())
    {
        swap(a, b);
    }
    while (b.length() > a.length())
    {
        a = '0' + a;
    }
    string result = "";
    int sum = 0;
    for (int i = a.length() - 1; i >= 0; i--)
    {
        sum = (a[i] - '0') + (b[i] - '0') + (sum / 10);
        if (sum > 0)
        {
            result = char(sum % 10 + '0') + result;
        }
        else 
        {
            result = char(sum + '0') + result;
        }
    }
    if (sum / 10)
    {
        result = '1' + result;
    }
    return result;
}
string calculateFibo(int n)
{
    string a = "0";
    string b = "1";
    if (n == 0)
    {
        return a;
    }
    else if (n == 1)
    {
        return b;
    }
    else 
    {
        string c;
        for (int i = 2; i <= n; i++)
        {
            c = Plus(a, b);
            a = b;
            b = c;
        }
        return c;
    }
}
int main() {
    int n;
    cin >> n;
    cout << calculateFibo(n);
    return 0;
}