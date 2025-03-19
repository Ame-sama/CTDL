#include <iostream>
using namespace std;
int main() {
    int a, b, t;
    cin >> a >> b;
    long long result = 0;
    t = a + b;
    while (t > 0)
    {
        result = result * 10 + (t % 10);
        t /= 10;
    }
    cout << result;
    return 0;
}