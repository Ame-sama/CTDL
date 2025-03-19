#include <iostream>
using namespace std;
int main() {
    long long n;
    cin >> n;
    int s = 0;
    while (n != 0)
    {
        s = s + (n % 10);
        n = n / 10;
    }
    cout << s << endl;
    return 0;
}