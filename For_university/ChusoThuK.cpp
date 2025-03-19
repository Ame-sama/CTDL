#include <iostream>
using namespace std;
int main() {
    int a, b, k, result = 0;
    cin >> a >> b >> k; //k là chữ số thứ k sau dấu phẩy 
    int mob = a % b;
    for (int i = 0; i < k; i++)
    {
        mob *= 10;
        result = mob / b;
        mob %= b;
    }
    cout << result;
    return 0;
}