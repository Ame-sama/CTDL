#include <iostream>
#include <vector>
using namespace std;

// vector <kiểu dữ liệu> tên_vector
// push_back(): Đẩy một phần tử ra cuối mảng
// size(): kích thước vector
// Truy cập các phần tử trong vector thông qua chỉ số

int main()
{
    vector <int> d;
    d.push_back(10);
    d.push_back(20);
    d.push_back(24);

//   cout << d.size() << endl;
//   cout << "Phần tử thứ nhất của mảng: " << d[1] << endl;
//   cout << "Phần tử cuổi cùng của mảng: " << d.back() << endl;

//  for (int i = 0; i < d.size(); i++)
//     {
//         cout << d[i] << endl;
//     }


//    for (auto it = d.begin(); it != d.end(); it++)
//    {
//         cout << *it << endl;
//    }

//   cout << d[0] << endl;
//   cout << *(d.begin() + 1) << endl;

    return 0;
}
    