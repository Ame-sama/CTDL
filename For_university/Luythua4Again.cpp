#include <iostream>
using namespace std;
string Plus(string a, string b)
{
    if (a.length() < b.length())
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
        result = to_string(sum % 10) + result;
    }
    if (sum / 10)
    {
        result = to_string(1) + result;
    }
    while (result.length() > 1 && result[0] =='0')
    {
        result.erase(0, 1);
    }
    return result;
}
string CalculateMu(long long n, int x) {
    int k = 0;
    string A = to_string(n);
    string ketqua = "0";
    string result = "";
    long long times;
    while (x - 1)
    {
        if (k != 0)
        {
            A = ketqua;
            ketqua = "0";
        }
        for (int i = A.length() - 1; i >= 0; i--)
        {
            times = (A[i] - '0') * n;
            result = to_string(times);
            int napso0 = A.length() - 1 - i;
            while (napso0 != 0) 
            {
                napso0--;
                result = result + "0";
            }
            ketqua = Plus(ketqua, result);
        }
        x--;
        k++;
    }
    return ketqua;
}
int main() {
    long long n;
    while (cin >> n)
    {
        if (n == 0)
        {
            return 0;
        }
        else {
            cout << CalculateMu(n, 4) << endl;
        }
    }
    return 0;
}