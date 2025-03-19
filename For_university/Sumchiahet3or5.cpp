#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    long long Sum = 0;
    for (int i = 3; i < n; i += 3)
    {
        Sum += i;
    }
    for (int i = 5; i < n; i += 5)
    {
        Sum += i;
    }
    for (int i = 15; i < n; i += 15)
    {
        Sum -= i;
    }
    cout << Sum;
    return 0;
}


// #include <iostream>
// using namespace std;

// long long sum(int k, int n) {
//     long long m = (n - 1) / k; // Số lượng bội số của k nhỏ hơn n
//     return k * m * (m + 1) / 2; // Tổng các bội số của k
// }

// int main() {
//     int n;
//     cin >> n;
//     long long s = sum(3, n) + sum(5, n) - sum(15, n);
//     cout << s<< endl;

//     return 0;
// }