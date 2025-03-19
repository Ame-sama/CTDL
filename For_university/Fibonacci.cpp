#include <iostream>
using namespace std;
string phepCongChuoi(string A, string B)
{
    string result = " ";
    int carry = 0;
    if (A.length() < B.length())
    {
        swap(A, B);
    }
    while (A.length() > B.length())
    {
        B = '0' + B;
    }
    for (int i = A.length() - 1; i >= 0; i--)
    {
        int u = A[i] - '0';
        int v = B[i] - '0';
        int result1 = u + v + carry;
        if (result1 > 9)
        {
            result1 = result1 % 10;
            carry = 1;
        }
        else
        {
            carry = 0;
        }
        result = to_string(result1) + result;
    }
    if (carry)
    {
        result = '1' + result;
    }
    return result;
}
string CalculateFibonacci(int n)
{
    string a = "0", b = "1", c = "";
    if (n == 0)
    {
        return "0";
    }
    else if (n == 1 || n == 2)
    {
        return "1";
    }
    else
    {
        for (int i = 2; i <= n; i++)
        {
            c = phepCongChuoi(a, b);
            a = b;
            b = c;
        }
        return c;
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin >> n;
    cout << CalculateFibonacci(n) << endl;
    return 0;
}