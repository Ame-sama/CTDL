#include <iostream>
#include <stack>
using namespace std;
void ChuyenDoiHeSo(long long N, int k)
{
    stack <long long> st1;
    while (N != 0)
    {
        st1.push(N % k);
        N /= k;
    }
    while (!st1.empty())
    {
        int value = st1.top();
        if (value >= 10) 
        {
            cout << char(value + 55);
        }
        else 
        {
            cout << value;
        }
        st1.pop();
    }
    cout << endl;
}
int main() {
    long long N;
    cin >> N;
    ChuyenDoiHeSo(N, 2);
    ChuyenDoiHeSo(N, 8);
    ChuyenDoiHeSo(N, 16);
    return 0;
}