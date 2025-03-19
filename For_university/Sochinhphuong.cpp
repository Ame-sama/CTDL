#include <iostream>
#include <cmath>
using namespace std;
int main() {
    long long a, t;
    cin >> a;
    t = sqrt(a);
    if (a == pow(t, 2))
    {
        cout << "Yes" << endl;
    }
    else 
    {
        cout << "No" << endl;
    }
}