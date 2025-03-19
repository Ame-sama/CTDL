#include <iostream>
using namespace std;

int main() {
    char ch;

    // Nhập ký tự từ người dùng
    cout << "Nhập vào một ký tự: ";
    cin >> ch;

    // In ra mã ASCII của ký tự đó
    cout << "Mã ASCII của '" << ch << "' là: " << int(ch) << endl;

    // In ra ký tự kế tiếp
    cout << "Ký tự kế tiếp của '" << ch << "' là: " << char(ch + 1) << endl;

    return 0;
}
